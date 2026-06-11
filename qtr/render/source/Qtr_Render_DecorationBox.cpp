//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Render_DecorationBox.hpp>

#include <Qtr_MACROS.hpp>

namespace Qtr::Render
{
   DecorationBox::DecorationBox(const BoxBorder& boxBorder, const EdgeInsets& edgeInsets)
      : m_outerInsets{edgeInsets}
      , m_boxBorder{boxBorder}
   {
      m_edgeWidths = EdgeInsets{m_boxBorder.left().width(), m_boxBorder.top().width(), m_boxBorder.right().width(), m_boxBorder.bottom().width()};
   }

   DecorationBox::DecorationBox(const BoxBorder& boxBorder, const EdgeInsets& edgeInsets, Color innerColor)
      : DecorationBox{boxBorder, edgeInsets}
   {
      m_innerColor = innerColor;
   }

   Size
   DecorationBox::computeDryLayout(const BoxConstraints& boxConstraints) const
   {
      const auto insetsSize = Size{m_outerInsets.left() + m_outerInsets.right(), m_outerInsets.top() + m_outerInsets.bottom()};
      const auto borderSize = Size{m_edgeWidths.left() + m_edgeWidths.right(), m_edgeWidths.top() + m_edgeWidths.bottom()};
      return boxConstraints.max() - borderSize - insetsSize;
   }

   void
   DecorationBox::doLayout(const BoxConstraints& constraints)
   {
      setSize(constraints.max());

      const auto insetsSize = Size{m_outerInsets.left() + m_outerInsets.right(), m_outerInsets.top() + m_outerInsets.bottom()};
      const auto borderSize = Size{m_edgeWidths.left() + m_edgeWidths.right(), m_edgeWidths.top() + m_edgeWidths.bottom()};

      auto boxConstraints = constraints;
      boxConstraints.reduceMax(constraints.max() - borderSize - insetsSize);

      layoutChildren(boxConstraints);
   }

   void
   DecorationBox::doPaint(PaintContext& ctx, const Offset& offset)
   {
       if (m_boxBorder.cornerRadius().has_value())
       {
          doPaintRounded(ctx, offset);
       }
       else
       {
          doPaintSquare(ctx, offset);
       }
   }

   void
   DecorationBox::doPaintSquare(PaintContext& ctx, const Offset& offset)
   {
      const auto topLeftInset     = Size{m_outerInsets.left(), m_outerInsets.top()};
      const auto rightBottomInset = Size{m_outerInsets.right(), m_outerInsets.bottom()};
      const auto topLeftWidth     = Size{m_edgeWidths.left(), m_edgeWidths.top()};
      const auto rightBottomWidth = Size{m_edgeWidths.right(), m_edgeWidths.bottom()};

      const auto outer = Rectangle{offset + topLeftInset, //
                                   size() - topLeftInset - rightBottomInset};

      const auto inner = Rectangle{outer.leftTop() + topLeftWidth, //
                                   outer.size() - topLeftWidth - rightBottomWidth};

      if (m_innerColor)
      {
         ctx.canvas().drawRectangle(inner, Paint{.color = m_innerColor.value(), .fill = true});
      }

      auto paintArea = [&ctx](const Offset&     pos0, //
                              const Offset&     dir0,
                              const Offset&     pos2,
                              const Offset&     dir2,
                              const BorderSide& border)
      {
         const auto w  = border.width();
         auto       w0 = 0.0;
         for (const auto& cw : border.colorWidthList())
         {
            const auto pos0Out = pos0 + (dir0 * w0) * (1.0 / w);
            const auto pos2Out = pos2 + (dir2 * w0) * (1.0 / w);
            w0 += cw.width;
            const auto pos0In = pos0 + (dir0 * w0) * (1.0 / w);
            const auto pos2In = pos2 + (dir2 * w0) * (1.0 / w);

            const auto paint = Paint{0, cw.color, true};

            ctx.canvas().drawQuad(pos2Out, pos0Out, pos0In, pos2In, paint);
         }
      };


      { // left
         const auto p0   = outer.leftBottom();
         const auto dir0 = inner.leftBottom() - outer.leftBottom();
         const auto p2   = outer.leftTop();
         const auto dir2 = inner.leftTop() - outer.leftTop();

         paintArea(p0, dir0, p2, dir2, m_boxBorder.left());
      }

      { // top
         const auto p0   = outer.leftTop();
         const auto dir0 = inner.leftTop() - outer.leftTop();
         const auto p2   = outer.rightTop();
         const auto dir2 = inner.rightTop() - outer.rightTop();

         paintArea(p0, dir0, p2, dir2, m_boxBorder.top());
      }

      { // right
         const auto p0   = outer.rightTop();
         const auto dir0 = inner.rightTop() - outer.rightTop();
         const auto p2   = outer.rightBottom();
         const auto dir2 = inner.rightBottom() - outer.rightBottom();

         paintArea(p0, dir0, p2, dir2, m_boxBorder.right());
      }

      { // bottom
         const auto p0   = outer.rightBottom();
         const auto dir0 = inner.rightBottom() - outer.rightBottom();
         const auto p2   = outer.leftBottom();
         const auto dir2 = inner.leftBottom() - outer.leftBottom();

         paintArea(p0, dir0, p2, dir2, m_boxBorder.bottom());
      }

      paintChildren(ctx, inner.leftTop());
   }

   void
   DecorationBox::doPaintRounded(PaintContext& ctx, const Offset& offset)
   {
      const auto topLeftInset     = Size{m_outerInsets.left(), m_outerInsets.top()};
      const auto rightBottomInset = Size{m_outerInsets.right(), m_outerInsets.bottom()};
      const auto topLeftWidth     = Size{m_edgeWidths.left(), m_edgeWidths.top()};
      const auto rightBottomWidth = Size{m_edgeWidths.right(), m_edgeWidths.bottom()};

      const auto outer = Rectangle{offset + topLeftInset, //
                                   size() - topLeftInset - rightBottomInset};

      const auto inner = Rectangle{outer.leftTop() + topLeftWidth, //
                                   outer.size() - topLeftWidth - rightBottomWidth};

      if (m_innerColor)
      {
         const auto radius = std::max<double>(0.0, m_boxBorder.cornerRadius().value().x() - topLeftWidth.width());
         const auto rRect  = RRectangle{inner, radius};
         ctx.canvas().drawRRectangle(rRect, Paint{.color = m_innerColor.value(), .fill = true});
      }
      // paint edges
      {
         auto radius = m_boxBorder.cornerRadius().value().x();
         auto rRect  = RRectangle(outer,radius);
         for (const auto& edge : m_boxBorder.left().colorWidthList())
         {
            ctx.canvas().drawRRectangle(rRect,
                                        Paint{.width = static_cast<double>(edge.width), //
                                              .color = edge.color,
                                              .fill  = false});
            radius -= edge.width;
            radius = std::max(radius, 0.0);
            rRect = RRectangle(rRect.offset() + Size{edge.width, edge.width}, rRect.size() - Size{edge.width, edge.width} * 2, radius);
         }
      }
   }
}
