//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_MACROS.hpp>
#include <Qtr_Render_SizedBox.hpp>


namespace Qtr::Render
{
   SizedBox::SizedBox(const Size size, Box::Ptr child)
   {
      Box::m_size = size;
      if (child.get() != nullptr)
      {
         Box::setChild(child);
      }
   }

   Size
   SizedBox::computeDryLayout(const BoxConstraints&) const
   {
      return this->m_size;
   }

   void
   SizedBox::doLayout(const BoxConstraints& constraints)
   {
      layoutChildren(BoxConstraints::fromTight(this->m_size));
   }

   void
   SizedBox::doPaint(PaintContext& ctx, const Offset& offset)
   {
      //      QTR_DEBE(offset);

      paintChildren(ctx, offset);
   }
}
