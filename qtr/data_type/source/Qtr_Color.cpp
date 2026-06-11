//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Color.hpp>
#include <Qtr_Support_JsonWriter.hpp>

namespace Qtr
{
   std::ostream&
   operator<<(std::ostream& os, const Color& value)
   {
      auto jw = Qtr::Support::JsonWriter(os);
      jw << R"({"red":)" << value.red;
      jw << R"(, "green":)" << value.green;
      jw << R"(, "blue":)" << value.blue;
      jw << R"(, "alpha":)" << value.alpha << '}';
      return os;
   }
}
