//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Render_ConstrainedBox.hpp>

namespace Qtr::Render
{
   ConstrainedBox::ConstrainedBox(const BoxConstraints constraints)
      : m_constraints{constraints}
   {
   }

   Size
   ConstrainedBox::computeDryLayout(const BoxConstraints& constraints) const
   {
      return constraints.constrain(m_constraints).max();
   }

   void
   ConstrainedBox::doLayout(const BoxConstraints& constraints)
   {
      const auto constraint2 = constraints.constrain(m_constraints);
      layoutChildren(constraint2);
   }

   void
   ConstrainedBox::doPaint(PaintContext& ctx, const Offset& offset)
   {
      paintChildren(ctx, offset);
   }
}
