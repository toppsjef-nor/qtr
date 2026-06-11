//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Canvas.hpp>
#include <Qtr_CanvasArgs.hpp>
#include <ostream>
#include <variant>
#include <vector>

namespace Qtr
{
   class CanvasStub : public Canvas
   {
    public:
      void drawArc(const Rectangle& mbr, Angle, SweepAngle, bool useCenter, const Paint&) override;
      void drawAtlas() override {};
      void drawCircle(const Offset& center, double radius, const Paint&) override;
      void drawColor() override {};
      void drawDRRect() override {};
      void drawImage() override {};
      void drawImageNine() override {};
      void drawImageRect() override {};
      void drawLine(const Offset&, const Offset&, const Paint&) override;
      void drawOval(const Rectangle& mbr, const Paint&) override;
      void drawParagraph(const Text::Paragraph&, const Offset&) override;
      void drawPath() override {};
      void drawPicture() override {};
      void drawPoints(Option::PointMode, const std::span<const Offset>&, const Paint&) override;
      void drawQuad(Offset p0, Offset p1, Offset p2, Offset p3, const Paint&) override {};
      void drawRawAtlas() override {};
      void drawRawPoints() override {};
      void drawRectangle(const Rectangle&, const Paint&) override;
      void drawRRectangle(const RRectangle&, const Paint&) override;
      void drawShadow() override {};
      void drawText(const Text::TextSpan&, const Offset&) override;
      void drawVertices() override {};

      void drawRectFillMultiColor(const Rectangle&, Color leftTop, Color rightTop, Color rightBottom, Color leftBottom) override {};

      void drawTriangle(const std::array<Offset, 3>&, const Paint&) override {};


      void getDestinationClipBounds() override {};
      void getLocalClipBounds() override {};
      void getSaveCount() override {};


      std::vector<CanvasArgs::DrawArc>        m_drawArc;
      std::vector<CanvasArgs::DrawCircle>     m_drawCircle;
      std::vector<CanvasArgs::DrawLine>       m_drawLine;
      std::vector<CanvasArgs::DrawOval>       m_drawOval;
      std::vector<CanvasArgs::DrawParagraph>  m_drawParagraph;
      std::vector<CanvasArgs::DrawPoints>     m_drawPoints;
      std::vector<CanvasArgs::DrawRectangle>  m_drawRectangle;
      std::vector<CanvasArgs::DrawRRectangle> m_drawRRectangle;
      std::vector<CanvasArgs::DrawText>       m_drawText;

      using DrawAll = std::variant<CanvasArgs::DrawArc, //
                                   CanvasArgs::DrawCircle,
                                   CanvasArgs::DrawLine,
                                   CanvasArgs::DrawOval,
                                   CanvasArgs::DrawParagraph,
                                   CanvasArgs::DrawPoints,
                                   CanvasArgs::DrawRectangle,
                                   CanvasArgs::DrawRRectangle,
                                   CanvasArgs::DrawText>;
      std::vector<DrawAll> m_drawAll;
   };

}
