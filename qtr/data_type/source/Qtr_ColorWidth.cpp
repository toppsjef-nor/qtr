//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_ColorWidth.hpp>
#include <Qtr_Support_JsonWriter.hpp>

namespace Qtr
{
   bool
   operator==(const ColorWidth& lhs, const ColorWidth& rhs)
   {
      return (lhs.color == rhs.color) && (lhs.width == rhs.width);
   }

   std::ostream&
   operator<<(std::ostream& os, const ColorWidth& value)
   {
      os << R"({"color":)" << value.color;
      os << R"(, "width":)" << value.width << '}';
      return os;
   }

   std::ostream&
   operator<<(std::ostream& os, const ColorWidthList& value)
   {
      Qtr::Support::JsonWriter(os) << value;
      return os;
   }
}
