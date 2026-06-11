//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Rectangle.hpp>
#include <Qtr_Support_JsonWriter.hpp>


namespace Qtr
{
   std::ostream&
   operator<<(std::ostream& os, const Rectangle& value)
   {
      auto jw = Qtr::Support::JsonWriter(os);

      jw << R"({"offset":)" << value.offset();
      jw << R"(, "size":)" << value.size();
      jw << R"(})";

      return os;
   }
}
