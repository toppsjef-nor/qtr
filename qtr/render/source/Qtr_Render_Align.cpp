//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_BoxConstraints.hpp>
#include <Qtr_MACROS.hpp>
#include <Qtr_Offset.hpp>
#include <Qtr_PaintContext.hpp>
#include <Qtr_Render_Align.hpp>


namespace Qtr::Render
{
   Align::Align(const Alignment alignment, Box::Ptr child)
      : m_alignment{alignment}
   {
      if (child.get() != nullptr)
      {
         Box::setChild(child);
      }
   }

   Size
   Align::computeDryLayout(const BoxConstraints& constraints) const
   {
      return constraints.max();
   }

   void
   Align::doLayout(const BoxConstraints& constraints)
   {
      m_size = constraints.max();
      layoutChildren(constraints);
      if (m_children.size() > 0)
      {
         // QTR_DEBE(children_.front()->size());
         const auto remainSize = m_size - m_children.front()->size();
         m_childOffset         = m_alignment.alongSize(remainSize);
         // QTR_DEBE(childOffset_);
      }
   }

   void
   Align::doPaint(PaintContext& ctx, const Offset& offset)
   {
      // QTR_DEBE(offset);
      paintChildren(ctx, offset + m_childOffset);
   }
}
