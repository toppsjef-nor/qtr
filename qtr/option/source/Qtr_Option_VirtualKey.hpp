//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <iosfwd>

namespace Qtr::Option
{
   enum class VirtualKey
   {                // Windows keys
      f1,           // "VK_F1",
      f2,           // "VK_F2",
      f3,           // "VK_F3",
      f4,           // "VK_F4",
      f5,           // "VK_F5",
      f6,           // "VK_F6",
      f7,           // "VK_F7",
      f8,           // "VK_F8",
      f9,           // "VK_F9",
      f10,          // "VK_F10",
      f11,          // "VK_F11",
      f12,          // "VK_F12",
      f13,          // "VK_F13",
      f14,          // "VK_F14",
      f15,          // "VK_F15",
      f16,          // "VK_F16",
      f17,          // "VK_F17",
      f18,          // "VK_F18",
      f19,          // "VK_F19",
      f20,          // "VK_F20",
      f21,          // "VK_F21",
      f22,          // "VK_F22",
      f23,          // "VK_F23",
      f24,          // "VK_F24",

      enter,        // "VK_RETURN"
      pageUp,       // "VK_PRIOR"
      pageDown,     // "VK_NEXT"

      shift,        // "VK_SHIFT",
      control,      // "VK_CONTROL",
      escape,       // "VK_ESCAPE",
      space,        // "VK_SPACE",
      end,          // "VK_END",
      home,         // "VK_HOME",
      left,         // "VK_LEFT",
      up,           // "VK_UP",
      right,        // "VK_RIGHT",
      down,         // "VK_DOWN",
      insert,       // VK_INSERT",
      _delete,      // "VK_DELETE",
      leftWin,      // "VK_LWIN",
      numpad0,      // "VK_NUMPAD0",
      numpad1,      // "VK_NUMPAD1",
      numpad2,      // "VK_NUMPAD2",
      numpad3,      // "VK_NUMPAD3",
      numpad4,      // "VK_NUMPAD4",
      numpad5,      // "VK_NUMPAD5",
      numpad6,      // "VK_NUMPAD6",
      numpad7,      // "VK_NUMPAD7",
      numpad8,      // "VK_NUMPAD8",
      numpad9,      // "VK_NUMPAD9",
      multiply,     // "VK_MULTIPLY",
      add,          // "VK_ADD",
      separator,    // "VK_SEPARATOR",
      subtract,     // "VK_SUBTRACT",
      decimal,      // "VK_DECIMAL",
      divide,       // "VK_DIVIDE",
      leftShift,    // "VK_LSHIFT",
      rightShift,   // "VK_RSHIFT",
      leftControl,  // "VK_LCONTROL",
      rightControl, // "VK_RCONTROL",
      _end_         // 
   };

   std::ostream& operator<<(std::ostream&, VirtualKey);
}
