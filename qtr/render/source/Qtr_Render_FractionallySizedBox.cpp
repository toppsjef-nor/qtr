//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_MACROS.hpp>
#include <Qtr_Render_FractionallySizedBox.hpp>

namespace Qtr::Render
{
   FractionallySizedBox::FractionallySizedBox(const Alignment align, const Fraction widthFactor, const Fraction heightFactor)
      : m_align{align}
      , m_widthFactor{widthFactor}
      , m_heightFactor{heightFactor}
   {
   }

   Size
   FractionallySizedBox::computeDryLayout(const BoxConstraints& constraints) const
   {
      const auto width  = constraints.width().max() * m_widthFactor;
      const auto height = constraints.height().max() * m_heightFactor;

      return Size{static_cast<std::int32_t>(std::lround(width)), //
                  static_cast<std::int32_t>(std::lround(height))};
   }

   void
   FractionallySizedBox::doLayout(const BoxConstraints& constraints)
   {
      this->m_size = FractionallySizedBox::computeDryLayout(constraints);

      auto childConstraints = constraints;
      childConstraints.reduceMax(this->m_size);

      m_offset = m_align.alongSize(constraints.max() - this->m_size);

      layoutChildren(childConstraints);
   }

   void
   FractionallySizedBox::doPaint(PaintContext& ctx, const Offset& offset)
   {
      paintChildren(ctx, offset + m_offset);
   }
}
