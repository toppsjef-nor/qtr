//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Color.hpp>

namespace Qtr
{
   struct Paint
   {
      double width{};
      Color  color{128, 128, 128, 128};
      // StrokeCap  strokeCap{};
      // StrokeJoin strokeJoin{};
      bool   fill{};
      double strokeMeterLimit{100};
   };

   std::ostream& operator<<(std::ostream&, const Paint&);
}
