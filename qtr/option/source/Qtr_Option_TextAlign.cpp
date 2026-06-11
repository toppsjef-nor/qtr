//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//

#include <Qtr_Option_TextAlign.hpp>

#include <ostream>

namespace Qtr::Option
{
   std::ostream&
   operator<<(std::ostream& os, const TextAlign value)
   {
      os << "TextAlign::";
      switch (value)
      {
      case TextAlign::left:
         return os << "left";
      case TextAlign::right:
         return os << "right";
      case TextAlign::center:
         return os << "center";
         // case TextAlign::justify:
         //    return os << "justify";
         // case TextAlign::start:
         //    return os << "start";
         // case TextAlign::end:
         //    return os << "end";
      }
      return os << static_cast<int>(value);
   }
}
