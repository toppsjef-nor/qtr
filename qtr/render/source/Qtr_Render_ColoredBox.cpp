//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//

#include <Qtr_BoxConstraints.hpp>
#include <Qtr_Color.hpp>
#include <Qtr_MACROS.hpp>
#include <Qtr_Offset.hpp>
#include <Qtr_Paint.hpp>
#include <Qtr_PaintContext.hpp>
#include <Qtr_Rectangle.hpp>
#include <Qtr_Render_ColoredBox.hpp>


namespace Qtr::Render
{
   ColoredBox::ColoredBox(const Color color)
      : m_color{color}
   {
   }

   ColoredBox::ColoredBox(const Color upperLeft, //
                          const Color upperRight,
                          const Color lowerRight,
                          const Color lowerLeft)
      : m_colors{{upperLeft, upperRight, lowerRight, lowerLeft}}
   {
   }

   ColoredBox::ColoredBox(const std::array<Color, 4> colors)
      : m_colors{colors}
   {
   }


   Size
   ColoredBox::computeDryLayout(const BoxConstraints& constraints) const
   {
      return constraints.max();
   }

   void
   ColoredBox::doLayout(const BoxConstraints& constraints)
   {
      // QTR_DEBE(constraints);
      m_size = constraints.max();
      layoutChildren(constraints);
   }

   void
   ColoredBox::doPaint(PaintContext& ctx, const Offset& offset)
   {
      if (m_color.has_value())
      {
         Paint paint;
         paint.color = m_color.value();
         paint.fill  = true;
         ctx.canvas().drawRectangle(Rectangle{offset, m_size}, paint);
      }
      if (m_colors.has_value())
      {
         ctx.canvas().drawRectFillMultiColor(Rectangle{offset, m_size}, //
                                             m_colors.value()[0],
                                             m_colors.value()[1],
                                             m_colors.value()[2],
                                             m_colors.value()[3]);
      }
      paintChildren(ctx, offset);
   }
}
