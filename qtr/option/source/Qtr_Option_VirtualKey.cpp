//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include "Qtr_Option_VirtualKey.hpp"

#include <ostream>

namespace Qtr::Option
{
   static const char* virtualKeyNames[] = { //
      "f1",
      "f2",
      "f3",
      "f4",
      "f5",
      "f6",
      "f7",
      "f8",
      "f9",
      "f10",
      "f11",
      "f12",
      "f13",
      "f14",
      "f15",
      "f16",
      "f17",
      "f18",
      "f19",
      "f20",
      "f21",
      "f22",
      "f23",
      "f24",
      "enter", 
      "pageUp",
      "pageDown",
      "shift",
      "control",
      "escape",
      "space",
      "end",
      "home",
      "left",
      "up",
      "right",
      "down",
      "insert",
      "delete",
      "leftWin",
      "numpad0",
      "numpad1",
      "numpad2",
      "numpad3",
      "numpad4",
      "numpad5",
      "numpad6",
      "numpad7",
      "numpad8",
      "numpad9",
      "multiply",
      "add",
      "separator",
      "subtract",
      "decimal",
      "divide",
      "leftShift",
      "rightShift",
      "leftControl",
      "rightControl",
      "_end_"};

   std::ostream&
   operator<<(std::ostream& os, const VirtualKey key)
   {
      return os << "VirtualKey::" << virtualKeyNames[static_cast<int>(key)];
   };
}
