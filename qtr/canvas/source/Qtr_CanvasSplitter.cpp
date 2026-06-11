//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_CanvasSplitter.hpp>

namespace Qtr
{
   CanvasSplitter::CanvasSplitter(std::initializer_list<Canvas*> canvases)
   {
      for (auto* canvas : canvases)
      {
         m_canvases.push_back(canvas);
      }
   }

   void
   CanvasSplitter::add(Canvas& canvas)
   {
      m_canvases.push_back(&canvas);
   }

   bool
   CanvasSplitter::dispose(Canvas* canvas)
   {
      auto end = std::remove(m_canvases.begin(), m_canvases.end(), canvas);

      if (end != m_canvases.end())
      {
         m_canvases.erase(end, m_canvases.end());
         return true;
      }

      return false;
   }

   void
   CanvasSplitter::drawArc(const Rectangle& mbr, //
                           const Angle      angle,
                           const SweepAngle sweepAngle,
                           const bool       useCenter,
                           const Paint&     paint)
   {
      for (auto* canvas : m_canvases)
      {
         canvas->drawArc(mbr, angle, sweepAngle, useCenter, paint);
      }
   }

   void
   CanvasSplitter::drawCircle(const Offset& center, const double radius, const Paint& paint)
   {
      for (auto* canvas : m_canvases)
      {
         canvas->drawCircle(center, radius, paint);
      }
   }

   void
   CanvasSplitter::drawLine(const Offset& p1, const Offset& p2, const Paint& paint)
   {
      for (auto* canvas : m_canvases)
      {
         canvas->drawLine(p1, p2, paint);
      }
   }

   void
   CanvasSplitter::drawOval(const Rectangle& mbr, const Paint& paint)
   {
      for (auto* canvas : m_canvases)
      {
         canvas->drawOval(mbr, paint);
      }
   }

   void
   CanvasSplitter::drawParagraph(const Text::Paragraph& paragraph, const Offset& offset)
   {
      for (auto* canvas : m_canvases)
      {
         canvas->drawParagraph(paragraph, offset);
      }
   }

   void
   CanvasSplitter::drawPoints(const Option::PointMode pointMode, const std::span<const Offset>& points, const Paint& paint)
   {
      for (auto* canvas : m_canvases)
      {
         canvas->drawPoints(pointMode, points, paint);
      }
   }

   void
   CanvasSplitter::drawQuad(Offset p0, Offset p1, Offset p2, Offset p3, const Paint& paint)
   {
      for (auto* canvas : m_canvases)
      {
         canvas->drawQuad(p0, p1, p2, p3, paint);
      }
   }

   void
   CanvasSplitter::drawRectangle(const Rectangle& mbr, const Paint& paint)
   {
      for (auto* canvas : m_canvases)
      {
         canvas->drawRectangle(mbr, paint);
      }
   }

   void
   CanvasSplitter::drawRRectangle(const RRectangle& rrectangle, const Paint& paint)
   {
      for (auto* canvas : m_canvases)
      {
         canvas->drawRRectangle(rrectangle, paint);
      }
   }

   void
   CanvasSplitter::drawText(const Text::TextSpan& text, const Offset& offset)
   {
      for (auto* canvas : m_canvases)
      {
         canvas->drawText(text, offset);
      }
   }

   void
   CanvasSplitter::drawRectFillMultiColor(const Rectangle& rect, //
                                          const Color      leftTop,
                                          const Color      rightTop,
                                          const Color      rightBottom,
                                          const Color      leftBottom)
   {
      for (auto* canvas : m_canvases)
      {
         canvas->drawRectFillMultiColor(rect, leftTop, rightTop, rightBottom, leftBottom);
      }
   }

   void
   CanvasSplitter::drawTriangle(const std::array<Offset, 3>& corners, const Paint& paint)
   {
      for (auto* canvas : m_canvases)
      {
         canvas->drawTriangle(corners, paint);
      }
   }
}
