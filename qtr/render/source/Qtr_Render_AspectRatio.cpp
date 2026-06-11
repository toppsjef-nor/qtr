//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_MACROS.hpp>
#include <Qtr_Render_AspectRatio.hpp>

#include <cmath>


namespace Qtr::Render
{
   AspectRatio::AspectRatio(double widthFactor, double heightFactor)
      : m_widthFactor{widthFactor}
      , m_heightFactor{heightFactor}
      , m_aspectRatio{m_widthFactor / m_heightFactor}
   {
   }

   Size
   AspectRatio::computeDryLayout(const BoxConstraints& constraints) const
   {
      const auto maxSize = constraints.max();

      const auto maxWidth  = maxSize.height() * m_aspectRatio;
      const auto maxHeight = maxSize.width() / m_aspectRatio;

      if (maxWidth > maxSize.width())
      {
         return {maxSize.width(), static_cast<std::int32_t>(maxHeight)};
      }
      else
      {
         return {static_cast<std::int32_t>(maxWidth), maxSize.height()};
      }
   }

   void
   AspectRatio::doLayout(const BoxConstraints& constraints)
   {
      m_size = AspectRatio::computeDryLayout(constraints);

      auto childConstraints = constraints;
      childConstraints.reduceMax(m_size);

      layoutChildren(childConstraints);
   }

   void
   AspectRatio::doPaint(PaintContext& ctx, const Offset& offset)
   {
      // QTR_DEBE(offset);
      paintChildren(ctx, offset);
   }
}
