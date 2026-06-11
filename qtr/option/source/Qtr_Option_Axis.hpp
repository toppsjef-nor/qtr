//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <ostream>

namespace Qtr::Option
{
   enum class Axis
   {
      horizontal,
      vertical
   };

   std::ostream& operator<<(std::ostream&, Axis);
}


namespace Qtr::Option
{
   inline std::ostream&
   operator<<(std::ostream& os, const Axis value)
   {
      os << "Axis::";
      switch (value)
      {
      case Axis::horizontal:
         return os << "horizontal";
      case Axis::vertical:
         return os << "vertical";
      }
      return os << static_cast<int>(value);
   }
}
