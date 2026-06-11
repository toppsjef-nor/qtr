//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_CanvasArgs.hpp>
#include <Qtr_CanvasPrinter.hpp>


namespace Qtr
{
   CanvasPrinter::CanvasPrinter(std::ostream& os)
      : m_os{os}
   {
   }

   void
   CanvasPrinter::drawArc(const Rectangle& mbr, const Angle a, const SweepAngle da, bool useCenter, const Paint& paint)
   {
      m_os << "Canvas::drawArc " << CanvasArgs::DrawArc{mbr, a, da, useCenter, paint} << std::endl;
   }

   void
   CanvasPrinter::drawCircle(const Offset& center, const double radius, const Paint& paint)
   {
      m_os << "Canvas::drawCircle " << CanvasArgs::DrawCircle{center, radius, paint} << std::endl;
   }

   void
   CanvasPrinter::drawLine(const Offset& p1, const Offset& p2, const Paint& paint)
   {
      m_os << "Canvas::drawLine " << CanvasArgs::DrawLine{p1, p2, paint} << std::endl;
   }

   void
   CanvasPrinter::drawOval(const Rectangle& mbr, const Paint& paint)
   {
      m_os << "Canvas::drawOval " << CanvasArgs::DrawOval{mbr, paint} << std::endl;
   }

   void
   CanvasPrinter::drawParagraph(const Text::Paragraph& paragraph, const Offset& offset)
   {
      m_os << "Canvas::drawParagraph " << CanvasArgs::DrawParagraph{paragraph, offset} << std::endl;
   }

   void
   CanvasPrinter::drawPoints(const Option::PointMode mode, const std::span<const Offset>& points, const Paint& paint)
   {
      m_os << "Canvas::drawPoints " << CanvasArgs::DrawPoints{mode, {points.begin(), points.end()}, paint} << std::endl;
   }

   void
   CanvasPrinter::drawQuad(Offset p0, Offset p1, Offset p2, Offset p3, const Paint& paint)
   {
      m_os << "CanvasPrinter::drawQuad " << CanvasArgs::DrawQuad{p0, p1, p2, p3, paint} << std::endl;
   }


   void
   CanvasPrinter::drawRectangle(const Rectangle& mbr, const Paint& paint)
   {
      m_os << "Canvas::drawRectangle " << CanvasArgs::DrawRectangle{mbr, paint} << std::endl;
   }

   void
   CanvasPrinter::drawRRectangle(const RRectangle& mbr, const Paint& paint)
   {
      m_os << "Canvas::drawRRectangle " << CanvasArgs::DrawRRectangle{mbr, paint} << std::endl;
   }

   void
   CanvasPrinter::drawText(const Text::TextSpan& text, const Offset& offset)
   {
      m_os << "Canvas::drawText " << CanvasArgs::DrawText{text, offset} << std::endl;
   }

   void
   CanvasPrinter::drawTriangle(const std::array<Offset, 3>& corners, const Paint& paint)
   {
      m_os << "Canvas::drawTriangle " << CanvasArgs::DrawTriangle{corners, paint} << std::endl;
   }
}
