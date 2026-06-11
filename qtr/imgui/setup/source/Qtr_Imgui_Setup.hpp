//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Imgui_FontHandler.hpp>
#include <Qtr_Imgui_Program.hpp>
#include <cstdint>
#include <memory>

namespace Qtr::Imgui
{
   class Setup
   {
    public:
      Setup(const std::string& windowName = "Dear imGui", bool fullscreen = false);
      ~Setup();

      [[deprecated]] void run(Program&);

      void initRun(std::shared_ptr<Program>);
      bool runStep();

      bool setFullscreen(bool = true);

      bool drawPrepare();
      void drawPost();

      static bool setWindowSize(std::uint16_t width, std::uint16_t height);
      static bool getWindowSize(std::uint16_t& width, std::uint16_t& height);

      static FontHandler& getFonthandler();

      static bool isActiveWindow();

    protected:
      static FontHandler m_fontHandler;
      bool               setupOnce();
      void               teardownOnce();

    private:
      std::string              m_windowName{};
      std::shared_ptr<Program> m_program{};
      bool                     m_fullScreen{};
   };
}
