//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//

#pragma once

#include <iosfwd>

namespace Qtr::Option
{
   enum class CrossAxisAlignment
   {
      start,
      end,
      center,
      stretch,
      baseline
   };

   std::ostream& operator<<(std::ostream&, CrossAxisAlignment);
}
