//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <iosfwd>

namespace Qtr::Option
{
   enum class TextAlign
   {
      left,
      right,
      center
      // justify,
      // start,
      // end
   };

   std::ostream& operator<<(std::ostream&, TextAlign);
}
