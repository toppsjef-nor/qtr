//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Color.hpp>

#include <cstdint>
#include <ostream>
#include <vector>

namespace Qtr
{
   struct ColorWidth
   {
      Color        color{};
      std::int32_t width{};
   };

   using ColorWidthList = std::vector<ColorWidth>;

   bool operator==(const ColorWidth&, const ColorWidth&);

   std::ostream& operator<<(std::ostream&, const ColorWidth&);
   std::ostream& operator<<(std::ostream&, const ColorWidthList&);
}
