//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <optional>

namespace Qtr::Text
{
   class Scaler
   {
    public:
      Scaler(double scale = 1.0);

      double scale(double logicalSize) const;

    private:
      double m_scale{1.0};
   };
}

namespace Qtr::Text
{
   inline Scaler::Scaler(const double scale)
      : m_scale{scale}
   {
   }

   inline double
   Scaler::scale(const double logicalSize) const
   {
      return logicalSize * m_scale;
   }
}
