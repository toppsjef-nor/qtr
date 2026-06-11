//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//

#include <Qtr_Imgui_Setup.hpp>
#include <Qtr_Os_Windows_Input.hpp>

#include <map>
#include <utility>

#include <Windows.h>

#pragma comment(lib, "user32.lib")

#include <iostream>

namespace Qtr::Os::Windows
{
   using VkRef        = std::pair<Option::VirtualKey, int>;
   using VkMap        = std::map<Option::VirtualKey, int>;
   const auto vkArray = VkMap{VkRef{Option::VirtualKey::f1, VK_F1},            //
                              {Option::VirtualKey::f2, VK_F2},                 //
                              {Option::VirtualKey::f3, VK_F3},                 //
                              {Option::VirtualKey::f4, VK_F4},                 //
                              {Option::VirtualKey::f5, VK_F5},                 //
                              {Option::VirtualKey::f6, VK_F6},                 //
                              {Option::VirtualKey::f7, VK_F7},                 //
                              {Option::VirtualKey::f8, VK_F8},                 //
                              {Option::VirtualKey::f9, VK_F9},                 //
                              {Option::VirtualKey::f10, VK_F10},               //
                              {Option::VirtualKey::f11, VK_F11},               //
                              {Option::VirtualKey::f12, VK_F12},               //
                              {Option::VirtualKey::f13, VK_F13},               //
                              {Option::VirtualKey::f14, VK_F14},               //
                              {Option::VirtualKey::f15, VK_F15},               //
                              {Option::VirtualKey::f16, VK_F16},               //
                              {Option::VirtualKey::f17, VK_F17},               //
                              {Option::VirtualKey::f18, VK_F18},               //
                              {Option::VirtualKey::f19, VK_F19},               //
                              {Option::VirtualKey::f20, VK_F20},               //
                              {Option::VirtualKey::f21, VK_F21},               //
                              {Option::VirtualKey::f22, VK_F22},               //
                              {Option::VirtualKey::f23, VK_F23},               //
                              {Option::VirtualKey::f24, VK_F24},               //
                              {Option::VirtualKey::enter, VK_RETURN},          //
                              {Option::VirtualKey::pageUp, VK_PRIOR},          //
                              {Option::VirtualKey::pageDown, VK_NEXT},         //
                              {Option::VirtualKey::shift, VK_SHIFT},           //
                              {Option::VirtualKey::control, VK_CONTROL},       //
                              {Option::VirtualKey::escape, VK_ESCAPE},         //
                              {Option::VirtualKey::space, VK_SPACE},           //
                              {Option::VirtualKey::end, VK_END},               //
                              {Option::VirtualKey::home, VK_HOME},             //
                              {Option::VirtualKey::left, VK_LEFT},             //
                              {Option::VirtualKey::up, VK_UP},                 //
                              {Option::VirtualKey::right, VK_RIGHT},           //
                              {Option::VirtualKey::down, VK_DOWN},             //
                              {Option::VirtualKey::insert, VK_INSERT},         //
                              {Option::VirtualKey::_delete, VK_DELETE},        //
                              {Option::VirtualKey::leftWin, VK_LWIN},          //
                              {Option::VirtualKey::numpad0, VK_NUMPAD0},       //
                              {Option::VirtualKey::numpad1, VK_NUMPAD1},       //
                              {Option::VirtualKey::numpad2, VK_NUMPAD2},       //
                              {Option::VirtualKey::numpad3, VK_NUMPAD3},       //
                              {Option::VirtualKey::numpad4, VK_NUMPAD4},       //
                              {Option::VirtualKey::numpad5, VK_NUMPAD5},       //
                              {Option::VirtualKey::numpad6, VK_NUMPAD6},       //
                              {Option::VirtualKey::numpad7, VK_NUMPAD7},       //
                              {Option::VirtualKey::numpad8, VK_NUMPAD8},       //
                              {Option::VirtualKey::numpad9, VK_NUMPAD9},       //
                              {Option::VirtualKey::multiply, VK_MULTIPLY},     //
                              {Option::VirtualKey::add, VK_ADD},               //
                              {Option::VirtualKey::separator, VK_SEPARATOR},   //
                              {Option::VirtualKey::subtract, VK_SUBTRACT},     //
                              {Option::VirtualKey::decimal, VK_DECIMAL},       //
                              {Option::VirtualKey::divide, VK_DIVIDE},         //
                              {Option::VirtualKey::leftShift, VK_LSHIFT},      //
                              {Option::VirtualKey::rightShift, VK_RSHIFT},     //
                              {Option::VirtualKey::leftControl, VK_LCONTROL},  //
                              {Option::VirtualKey::rightControl, VK_RCONTROL}, //
                              {Option::VirtualKey::_end_, 0}};

   bool
   Input::isPushed(const Option::VirtualKey key)
   {
      const auto vkKey  = vkArray.find(key);
      const bool result = (GetKeyState(vkKey->second) & 0x80) != 0;
      return result;
   }

   std::optional<bool>
   Input::isPushedActive(const Option::VirtualKey key)
   {
      if (Qtr::Imgui::Setup::isActiveWindow())
      {
         return {isPushed(key)};
      }

      return {};
   }
}
