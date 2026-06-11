//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Support_JsonWriter.hpp>
#include <Qtr_RRectangle.hpp>


namespace Qtr
{
   std::ostream&
   operator<<(std::ostream& os, const RRectangle& value)
   {
      auto jw = Qtr::Support::JsonWriter(os);

      jw << R"({"rectangle":)" << value.rectangle();
      jw << R"(, "cornerRadius":)" << value.cornerRadius();
      jw << R"(})";

      return os;
   }
}
