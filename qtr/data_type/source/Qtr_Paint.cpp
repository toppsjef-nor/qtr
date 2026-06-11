//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Paint.hpp>
#include <Qtr_Support_JsonWriter.hpp>

namespace Qtr
{
   std::ostream&
   operator<<(std::ostream& os, const Paint& value)
   {
      auto jw = Qtr::Support::JsonWriter(os);

      jw << R"({"width":)" << value.width;
      jw << R"(, "color":)" << value.color;
      jw << R"(, "fill":)" << value.fill;
      jw << R"(, "strokeMeterLimit":)" << value.strokeMeterLimit;
      jw << '}';

      return os;
   }
}
