//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Support_JsonWriter.hpp>
#include <Qtr_Text_TextSpan.hpp>


namespace Qtr::Text
{
   std::ostream&
   operator<<(std::ostream& os, const TextSpan& value)
   {
      auto jw = Qtr::Support::JsonWriter(os);

      jw << R"({"text":)" << value.text;
      jw << R"(, "style":)" << value.style;
      jw << R"(})";

      return os;
   }
}
