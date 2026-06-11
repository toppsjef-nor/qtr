//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_CanvasStub.hpp>


namespace Qtr
{
   void
   CanvasStub::drawArc(const Rectangle& mbr, const Angle a, const SweepAngle da, bool useCenter, const Paint& paint)
   {
      const auto args = CanvasArgs::DrawArc{mbr, a, da, useCenter, paint};
      m_drawArc.push_back(args);
      m_drawAll.push_back(args);
   }

   void
   CanvasStub::drawCircle(const Offset& center, const double radius, const Paint& paint)
   {
      const auto args = CanvasArgs::DrawCircle{center, radius, paint};
      m_drawCircle.push_back(args);
      m_drawAll.push_back(args);
   }

   void
   CanvasStub::drawLine(const Offset& p1, const Offset& p2, const Paint& paint)
   {
      const auto args = CanvasArgs::DrawLine{p1, p2, paint};
      m_drawLine.push_back(args);
      m_drawAll.push_back(args);
   }

   void
   CanvasStub::drawOval(const Rectangle& mbr, const Paint& paint)
   {
      const auto args = CanvasArgs::DrawOval{mbr, paint};
      m_drawOval.push_back(args);
      m_drawAll.push_back(args);
   }

   void
   CanvasStub::drawParagraph(const Text::Paragraph& paragraph, const Offset& offset)
   {
      const auto args = CanvasArgs::DrawParagraph{paragraph, offset};
      m_drawParagraph.push_back(args);
      m_drawAll.push_back(args);
   }

   void
   CanvasStub::drawPoints(const Option::PointMode mode, const std::span<const Offset>& points, const Paint& paint)
   {
      const auto args = CanvasArgs::DrawPoints{mode, std::vector<Offset>(points.begin(), points.end()), paint};
      m_drawPoints.push_back(args);
      m_drawAll.push_back(args);
   }

   void
   CanvasStub::drawRectangle(const Rectangle& mbr, const Paint& paint)
   {
      const auto args = CanvasArgs::DrawRectangle{mbr, paint};
      m_drawRectangle.push_back(args);
      m_drawAll.push_back(args);
   }

   void
   CanvasStub::drawRRectangle(const RRectangle& mbr, const Paint& paint)
   {
      const auto args = CanvasArgs::DrawRRectangle{mbr, paint};
      m_drawRRectangle.push_back(args);
      m_drawAll.push_back(args);
   }

   void
   CanvasStub::drawText(const Text::TextSpan& textSpan, const Offset& offset)
   {
      const auto args = CanvasArgs::DrawText{textSpan, offset};
      m_drawText.push_back(args);
      m_drawAll.push_back(args);
   }
}
