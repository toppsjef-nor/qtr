//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Size.hpp>
#include <Qtr_Text_Style.hpp>

#include <ostream>
#include <string>

namespace Qtr::Text
{
   struct TextSpan
   {
      std::string text{};
      Style       style{};
   };

   std::ostream& operator<<(std::ostream&, const TextSpan&);
}
