//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Color.hpp>

#include <ostream>
#include <vector>

namespace Qtr
{
   class LinearGradient
   {
    public:
      explicit LinearGradient(Color = Colors::black);
      LinearGradient(Color start, Color stop);

      Color startColor() const;
      Color stopColor() const;

      Color getColor(double t01) const;

    private:
      Color m_startColor{};
      Color m_stopColor{};
   };

   bool operator==(const LinearGradient&, const LinearGradient&);

   std::ostream& operator<<(std::ostream&, const LinearGradient&);
}
