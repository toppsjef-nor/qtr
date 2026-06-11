//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Option_VirtualKey.hpp>
#include <Qtr_Os_Input.hpp>

#include <array>
#include <conio.h>
#include <iostream>

#include <Windows.h>

#pragma comment(lib, "user32.lib")

#define DEB(txt) std::cout << txt << std::endl
#define DEBE(exp) DEB(#exp << " => " << (exp))

int
main()
{
   std::cout << "Virtual Key tester.\n"
                "Press <esc> to exit."
             << std::endl;

   const int vkLen = static_cast<int>(Qtr::Option::VirtualKey::_end_);

   auto vkStates = std::array<bool, vkLen>{};

   while (!Qtr::Os::Input::isPushed(Qtr::Option::VirtualKey::escape))
   {
      for (int i = 0; i < vkLen; ++i)
      {
         const auto key   = static_cast<Qtr::Option::VirtualKey>(i);
         const auto value = Qtr::Os::Input::isPushed(key);
         if (value != vkStates[i])
         {
            vkStates[i] = value;
            std::cout << "   " << key << "  " << value << std::endl;
         }
      }
      while (_kbhit()) // remove all characters from the character buffer
      {
         std::ignore = _getch();
      }
   }

   std::cout << "Bye" << std::endl;
}
