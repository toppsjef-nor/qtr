//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <iosfwd>

namespace Qtr::Option
{
   enum class MainAxisAlignment
   {
      start,
      end,
      center,
      spaceBetween,
      spaceAround,
      spaceEvenly
   };

   std::ostream& operator<<(std::ostream&, MainAxisAlignment);
}
