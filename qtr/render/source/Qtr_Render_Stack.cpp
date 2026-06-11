//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_MACROS.hpp>
#include <Qtr_Render_Stack.hpp>


namespace Qtr::Render
{
   Size
   Stack::computeDryLayout(const BoxConstraints& constraints) const
   {
      return constraints.max();
   }

   void
   Stack::doLayout(const BoxConstraints& constraints)
   {
      // QTR_DEBE(constraints);
      m_size = constraints.max();
      layoutChildren(constraints);
   }


   void
   Stack::doPaint(PaintContext& ctx, const Offset& offset)
   {
      // QTR_DEBE(offset);
      paintChildren(ctx, offset);
   }
}
