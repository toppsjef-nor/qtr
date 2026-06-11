//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//

namespace Qtr::Option
{
   inline std::ostream&
   operator<<(std::ostream& os, const PointMode value)
   {
      os << "PointMode::";
      switch (value)
      {
      case PointMode::lines:
         return os << "lines";
      case PointMode::polylines:
         return os << "polylines";
      case PointMode::points:
         return os << "points";
      }
      return os << static_cast<int>(value);
   }
}
