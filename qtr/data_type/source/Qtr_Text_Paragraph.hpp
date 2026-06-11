//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Text_Style.hpp>

#include <ostream>
#include <string>

namespace Qtr::Text
{
   struct Paragraph
   {
      std::string text{};
      Style       style{};
   };

   std::ostream& operator<<(std::ostream&, const Paragraph&);
}


namespace Qtr::Text
{
   inline std::ostream&
   operator<<(std::ostream& os, const Paragraph& value)
   {
      os << R"({"text": ")" << value.text << R"(",)";
      os << R"("style": ")" << value.style << '}';
      return os;
   }
}
