//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Imgui_Setup.hpp>

#include <chrono>
#include <cstdint>
#include <thread>
#include <iostream>

#include <imgui.h>
#include <imgui_impl_opengl3.h>
#include <imgui_impl_win32.h>
#include <windows.h>

#include <GL/GL.h> // include after windows.h

#pragma comment(lib, "Opengl32.lib")

IMGUI_IMPL_API LRESULT ImGui_ImplWin32_WndProcHandler(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam);


namespace Qtr::Imgui
{
   Imgui::FontHandler Setup::m_fontHandler;

   // Data stored per platform window
   struct WGL_WindowData
   {
      HDC hDC;
   };

   // Data
   struct GData
   {
      HGLRC          g_hRC{};
      WGL_WindowData g_MainWindow{};
      int            g_Width{};
      int            g_Height{};


      WNDCLASSEX wc{};
      HWND       hwnd{};
   } gData;

   // Forward declarations of helper functions
   bool CreateDeviceWGL(HWND hWnd, WGL_WindowData* data);
   void CleanupDeviceWGL(HWND hWnd, WGL_WindowData* data);
   // void ResetDeviceWGL();
   LRESULT WINAPI WndProc(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam);

   Setup::Setup(const std::string& windowName, bool fullscreen)
      : m_windowName{windowName}
      , m_fullScreen{fullscreen}
   {
      gData = GData{};
      setupOnce();
   }

   Setup::~Setup() //
   {
      teardownOnce();
   }

   void
   Setup::run(Program& program)
   {
      while (drawPrepare())
      {
         std::this_thread::sleep_for(std::chrono::milliseconds{10});
         const bool doContinue = program.step();
         if (!doContinue)
         {
            ::PostMessage(gData.hwnd, WM_CLOSE, 0U, 0U);
         }

         drawPost();
      };
   }

   void
   Setup::initRun(std::shared_ptr<Program> program)
   {
      m_program = program;
   }


   bool
   Setup::runStep()
   {
      if (drawPrepare())
      {
         std::this_thread::sleep_for(std::chrono::milliseconds{10});
         const bool doContinue = m_program->step();
         if (!doContinue)
         {
            ::PostMessage(gData.hwnd, WM_CLOSE, 0U, 0U);
         }

         drawPost();
         return true;
      };

      return false;
   }

   bool
   Setup::setFullscreen(bool fullscreen)
   {
      m_fullScreen = fullscreen;

      static auto gWpPrev = WINDOWPLACEMENT{sizeof(WINDOWPLACEMENT), {}, {}, {}};

      const auto dwStyle      = GetWindowLong(gData.hwnd, GWL_STYLE);
      const bool isWindowed   = (dwStyle & WS_OVERLAPPEDWINDOW) != 0;
      const bool isFullscreen = !isWindowed;
      if (isFullscreen == fullscreen)
         return false;

      if (isWindowed)
      { // Currently windowed
         auto monitorInfo = MONITORINFO{sizeof(MONITORINFO), {}, {}, {}};
         if (GetWindowPlacement(gData.hwnd, &gWpPrev) && GetMonitorInfo(MonitorFromWindow(gData.hwnd, MONITOR_DEFAULTTOPRIMARY), &monitorInfo))
         {
            SetWindowLong(gData.hwnd, GWL_STYLE, dwStyle & ~WS_OVERLAPPEDWINDOW);
            SetWindowPos(gData.hwnd,
                         HWND_TOP,
                         monitorInfo.rcMonitor.left,
                         monitorInfo.rcMonitor.top,
                         monitorInfo.rcMonitor.right - monitorInfo.rcMonitor.left,
                         monitorInfo.rcMonitor.bottom - monitorInfo.rcMonitor.top,
                         SWP_NOOWNERZORDER | SWP_FRAMECHANGED);
         }
      }
      else
      { // Currently fullscreen
         SetWindowLong(gData.hwnd, GWL_STYLE, dwStyle | WS_OVERLAPPEDWINDOW);
         SetWindowPlacement(gData.hwnd, &gWpPrev);
         SetWindowPos(gData.hwnd, NULL, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOOWNERZORDER | SWP_FRAMECHANGED);
      }

      return false;
   }


   bool
   Setup::drawPrepare()
   {
      ImGuiIO& io = ImGui::GetIO();

      MSG msg;
      while (::PeekMessage(&msg, NULL, 0U, 0U, PM_REMOVE))
      {
         ::TranslateMessage(&msg);
         ::DispatchMessage(&msg);

         if ((msg.message == WM_KEYDOWN) && (msg.wParam == VK_F11))
         {
            //std::cout << "lParam = " << msg.lParam << std::endl;
            m_fullScreen = !m_fullScreen;
            setFullscreen(m_fullScreen);
         }

         if (msg.message == WM_QUIT)
         {
            return false;
         }
      }

      // Start the Dear ImGui frame
      ImGui_ImplOpenGL3_NewFrame();
      ImGui_ImplWin32_NewFrame();
      ImGui::NewFrame();

      return true;
   }

   void
   Setup::drawPost()
   {
      const auto clear_color = ImVec4(0.45f, 0.55f, 0.60f, 1.00f);

      // Rendering
      ImGui::Render();
      glViewport(0, 0, gData.g_Width, gData.g_Height);
      glClearColor(clear_color.x, clear_color.y, clear_color.z, clear_color.w);
      glClear(GL_COLOR_BUFFER_BIT);
      ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());

      // Present
      ::SwapBuffers(gData.g_MainWindow.hDC);
   }

   bool
   Setup::setWindowSize(std::uint16_t width, std::uint16_t height)
   {
      RECT rect{};
      {
         const auto result = GetWindowRect(gData.hwnd, &rect);
         if (!result)
            return false;
      }
      rect.right  = rect.left + width;
      rect.bottom = rect.top + height;

      return ::SetWindowPos(gData.hwnd, 0, 0, 0, width, height, SWP_NOMOVE | SWP_NOOWNERZORDER | SWP_NOZORDER);
   }

   bool
   Setup::getWindowSize(std::uint16_t& width, std::uint16_t& height)
   {
      RECT       rect{};
      const auto result = GetClientRect(gData.hwnd, &rect);
      width             = rect.right - rect.left;
      height            = rect.bottom - rect.top;
      return result;
   }

   Imgui::FontHandler&
   Setup::getFonthandler()
   {
      return m_fontHandler;
   }

   bool
   Setup::isActiveWindow()
   {
      return gData.hwnd == GetForegroundWindow();
   }

   bool
   Setup::setupOnce()
   {
      // Create application window
      // ImGui_ImplWin32_EnableDpiAwareness();
      gData.wc = {sizeof(gData.wc), CS_OWNDC, WndProc, 0L, 0L, GetModuleHandle(NULL), NULL, NULL, NULL, NULL, "ImGui Example", NULL};
      ::RegisterClassEx(&gData.wc);
      gData.hwnd = ::CreateWindow(gData.wc.lpszClassName,
                                  m_windowName.c_str(), //"FDear ImGui Win32+OpenGL3 Example",
                                  WS_OVERLAPPEDWINDOW,
                                  0,
                                  0,
                                  1280,
                                  800,
                                  nullptr,
                                  nullptr,
                                  gData.wc.hInstance,
                                  nullptr);

      // Initialize OpenGL
      if (!CreateDeviceWGL(gData.hwnd, &gData.g_MainWindow))
      {
         CleanupDeviceWGL(gData.hwnd, &gData.g_MainWindow);
         ::DestroyWindow(gData.hwnd);
         ::UnregisterClass(gData.wc.lpszClassName, gData.wc.hInstance);
         return false;
      }
      wglMakeCurrent(gData.g_MainWindow.hDC, gData.g_hRC);

      // Show the window
      ::ShowWindow(gData.hwnd, SW_SHOWDEFAULT);
      ::UpdateWindow(gData.hwnd);

      // Setup Dear ImGui context
      IMGUI_CHECKVERSION();
      ImGui::CreateContext();
      ImGuiIO& io = ImGui::GetIO();
      (void)io;
      io.ConfigFlags |= ImGuiConfigFlags_NavEnableKeyboard; // Enable Keyboard Controls
      io.ConfigFlags |= ImGuiConfigFlags_NavEnableGamepad;  // Enable Gamepad Controls

      // Setup Dear ImGui style
      ImGui::StyleColorsDark();
      // ImGui::StyleColorsClassic();

      // Setup Platform/Renderer backends
      ImGui_ImplWin32_InitForOpenGL(gData.hwnd);
      ImGui_ImplOpenGL3_Init();

      // Load Fonts
      // - If no fonts are loaded, dear imgui will use the default font. You can also load multiple fonts and use ImGui::PushFont()/PopFont() to select them.
      // - AddFontFromFileTTF() will return the ImFont* so you can store it if you need to select the font among multiple.
      // - If the file cannot be loaded, the function will return NULL. Please handle those errors in your application (e.g. use an assertion, or display an
      // error and quit).
      // - The fonts will be rasterized at a given size (w/ oversampling) and stored into a texture when calling ImFontAtlas::Build()/GetTexDataAsXXXX(), which
      // ImGui_ImplXXXX_NewFrame below will call.
      // - Use '#define IMGUI_ENABLE_FREETYPE' in your imconfig file to use Freetype for higher quality font rendering.
      // - Read 'docs/FONTS.md' for more instructions and details.
      // - Remember that in C/C++ if you want to include a backslash \ in a string literal you need to write a double backslash \\ !
      // io.Fonts->AddFontDefault();
      // io.Fonts->AddFontFromFileTTF("c:\\Windows\\Fonts\\segoeui.ttf", 18.0f);
      // io.Fonts->AddFontFromFileTTF("../../misc/fonts/DroidSans.ttf", 16.0f);
      // io.Fonts->AddFontFromFileTTF("../../misc/fonts/Roboto-Medium.ttf", 16.0f);
      // io.Fonts->AddFontFromFileTTF("../../misc/fonts/Cousine-Regular.ttf", 15.0f);
      // ImFont* font = io.Fonts->AddFontFromFileTTF("c:\\Windows\\Fonts\\ArialUni.ttf", 18.0f, NULL, io.Fonts->GetGlyphRangesJapanese());
      // IM_ASSERT(font != NULL);

      return true;
   }


   void
   Setup::teardownOnce()
   {
      ImGui_ImplOpenGL3_Shutdown();
      ImGui_ImplWin32_Shutdown();
      ImGui::DestroyContext();

      CleanupDeviceWGL(gData.hwnd, &gData.g_MainWindow);
      wglDeleteContext(gData.g_hRC);
      ::DestroyWindow(gData.hwnd);
      ::UnregisterClass(gData.wc.lpszClassName, gData.wc.hInstance);
   }


   // Helper functions
   bool
   CreateDeviceWGL(HWND hWnd, WGL_WindowData* data)
   {
      const HDC             hDc = ::GetDC(hWnd);
      PIXELFORMATDESCRIPTOR pfd = {0};
      pfd.nSize                 = sizeof(pfd);
      pfd.nVersion              = 1;
      pfd.dwFlags               = PFD_DRAW_TO_WINDOW | PFD_SUPPORT_OPENGL | PFD_DOUBLEBUFFER;
      pfd.iPixelType            = PFD_TYPE_RGBA;
      pfd.cColorBits            = 32;

      const int pf = ::ChoosePixelFormat(hDc, &pfd);
      if (pf == 0)
         return false;
      if (::SetPixelFormat(hDc, pf, &pfd) == FALSE)
         return false;
      ::ReleaseDC(hWnd, hDc);

      data->hDC = ::GetDC(hWnd);
      if (!gData.g_hRC)
         gData.g_hRC = wglCreateContext(data->hDC);
      return true;
   }


   void
   CleanupDeviceWGL(HWND hWnd, WGL_WindowData* data)
   {
      wglMakeCurrent(NULL, NULL);
      ::ReleaseDC(hWnd, data->hDC);
   }


   // Forward declare message handler from imgui_impl_win32.cpp

   // Win32 message handler
   // You can read the io.WantCaptureMouse, io.WantCaptureKeyboard flags to tell if dear imgui wants to use your inputs.
   // - When io.WantCaptureMouse is true, do not dispatch mouse input data to your main application, or clear/overwrite your copy of the mouse data.
   // - When io.WantCaptureKeyboard is true, do not dispatch keyboard input data to your main application, or clear/overwrite your copy of the keyboard data.
   // Generally you may always pass all inputs to dear imgui, and hide them from your application based on those two flags.
   LRESULT WINAPI
   WndProc(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam)
   {
      if (ImGui_ImplWin32_WndProcHandler(hWnd, msg, wParam, lParam) != 0)
         return true;

      switch (msg)
      {
      case WM_SIZE:
         if (wParam != SIZE_MINIMIZED)
         {
            gData.g_Width  = LOWORD(lParam);
            gData.g_Height = HIWORD(lParam);
         }
         return 0;
      case WM_SYSCOMMAND:
         if ((wParam & 0xfff0) == SC_KEYMENU) // Disable ALT application menu
            return 0;
         break;
      case WM_DESTROY:
         ::PostQuitMessage(0);
         return 0;
      }
      return ::DefWindowProc(hWnd, msg, wParam, lParam);
   }
}
