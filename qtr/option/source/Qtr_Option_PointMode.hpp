//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <ostream>

namespace Qtr::Option
{
   enum class PointMode
   {
      lines,
      polylines,
      points
   };

   std::ostream& operator<<(std::ostream&, PointMode);
}

#include <Qtr_Option_PointMode.ipp>
