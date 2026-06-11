//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Angle.hpp>
#include <Qtr_Canvas.hpp>
#include <Qtr_Offset.hpp>
#include <Qtr_Option_PointMode.hpp>
#include <Qtr_Paint.hpp>
#include <Qtr_Rectangle.hpp>
#include <Qtr_SweepAngle.hpp>
#include <span>


namespace Qtr::ImGui
{
   class Canvas : public Qtr::Canvas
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
      void drawQuad(Offset p0, Offset p1, Offset p2, Offset p3, const Paint&) override;
      void drawRawAtlas() override {};
      void drawRawPoints() override {};
      void drawRectangle(const Rectangle& mbr, const Paint&) override;
      void drawRRectangle(const RRectangle& mbr, const Paint&) override;
      void drawShadow() override {};
      void drawText(const Text::TextSpan&, const Offset&) override;
      void drawVertices() override {};

      void drawRectFillMultiColor(const Rectangle&, Color leftTop, Color rightTop, Color rightBottom, Color leftBottom) override;

      void drawTriangle(const std::array<Offset, 3>& corners, const Paint&) override;

      void getDestinationClipBounds() override {};
      void getLocalClipBounds() override {};
      void getSaveCount() override {};
   };
}
