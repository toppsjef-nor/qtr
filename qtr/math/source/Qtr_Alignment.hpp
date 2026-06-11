//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Offset.hpp>
#include <Qtr_Size.hpp>
#include <ostream>

namespace Qtr
{
   class Alignment
   {
    public:
      Alignment() = default;
      Alignment(double withAlign, double heightAlign);

      Offset alongOffset(Offset) const;
      Offset alongSize(Size) const;

      double x() const;
      double y() const;

      double widthAlign() const;
      double heightAlign() const;

      static Alignment center();
      static Alignment leftTop();
      static Alignment leftCenter();
      static Alignment leftBottom();
      static Alignment topCenter();
      static Alignment bottomCenter();
      static Alignment rightTop();
      static Alignment rightCenter();
      static Alignment rightBottom();

    private:
      double m_widthAlign{};
      double m_heightAlign{};
   };

   Alignment lint(Alignment, Alignment, double);

   std::ostream& operator<<(std::ostream&, const Alignment&);
}
