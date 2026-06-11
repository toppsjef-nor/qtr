//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Offset.hpp>

namespace Qtr
{
   std::ostream&
   operator<<(std::ostream& os, const Offset& value)
   {
      return os << "[" << value.x() << ", " << value.y() << "]";
   }
}
