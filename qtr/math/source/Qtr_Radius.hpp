//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Real.hpp>

#include <compare>
#include <ostream>

namespace Qtr
{
   class Radius
   {
    public:
      Radius(double);
      Radius(double x, double y);

      double&      x();
      const double x() const;

      double&      y();
      const double y() const;

    private:
      Real<> m_x{};
      Real<> m_y{};
   };

   std::ostream& operator<<(std::ostream&, const Radius&);
}
