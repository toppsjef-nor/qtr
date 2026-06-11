//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Angle.hpp>
#include <Qtr_Offset.hpp>
#include <Qtr_Option_PointMode.hpp>
#include <Qtr_Paint.hpp>
#include <Qtr_RRectangle.hpp>
#include <Qtr_Rectangle.hpp>
#include <Qtr_SweepAngle.hpp>
#include <Qtr_Text_Paragraph.hpp>
#include <Qtr_Text_TextSpan.hpp>

#include <array>
#include <span>

namespace Qtr
{
   class Canvas
   {
    public:
      virtual ~Canvas()                                                                           = default;
      virtual void drawArc(const Rectangle& mbr, Angle, SweepAngle, bool useCenter, const Paint&) = 0;
      virtual void drawAtlas()                                                                    = 0;
      virtual void drawCircle(const Offset& center, double radius, const Paint&)                  = 0;
      virtual void drawColor()                                                                    = 0;
      virtual void drawDRRect()                                                                   = 0;
      virtual void drawImage()                                                                    = 0;
      virtual void drawImageNine()                                                                = 0;
      virtual void drawImageRect()                                                                = 0;
      virtual void drawLine(const Offset&, const Offset&, const Paint&)                           = 0;
      virtual void drawOval(const Rectangle& mbr, const Paint&)                                   = 0;
      virtual void drawParagraph(const Text::Paragraph&, const Offset&)                           = 0;
      virtual void drawPath()                                                                     = 0;
      virtual void drawPicture()                                                                  = 0;
      virtual void drawPoints(Option::PointMode, const std::span<const Offset>&, const Paint&)    = 0;
      virtual void drawQuad(Offset p0, Offset p1, Offset p2, Offset p3, const Paint&)             = 0;
      virtual void drawRawAtlas()                                                                 = 0;
      virtual void drawRawPoints()                                                                = 0;
      virtual void drawRectangle(const Rectangle& mbr, const Paint&)                              = 0;
      virtual void drawRRectangle(const RRectangle& mbr, const Paint&)                            = 0;
      virtual void drawShadow()                                                                   = 0;
      virtual void drawText(const Text::TextSpan&, const Offset&)                                 = 0;
      virtual void drawVertices()                                                                 = 0;

      virtual void drawRectFillMultiColor(const Rectangle&, Color leftTop, Color rightTop, Color rightBottom, Color leftBottom) = 0;

      // local addition
      virtual void drawTriangle(const std::array<Offset, 3>& corners, const Paint&) = 0;

      virtual void getDestinationClipBounds() = 0;
      virtual void getLocalClipBounds()       = 0;
      virtual void getSaveCount()             = 0;
   };
}
