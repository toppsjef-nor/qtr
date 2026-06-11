//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Color.hpp>

#include <ostream>
#include <string>

namespace Qtr::Text
{
   struct Style
   {
      double      fontSize{1};
      std::string fontFamily{};
      Color       color{};
   };

   std::ostream& operator<<(std::ostream&, const Style&);
}


namespace Qtr::Text
{
   inline std::ostream&
   operator<<(std::ostream& os, const Style& value)
   {
      os << R"({"fontSize": )" << value.fontSize;
      os << R"(, "fontFamily": ")" << value.fontFamily << '"';
      os << R"(, "color": ")" << value.color << '}';
      return os;
   }
}
