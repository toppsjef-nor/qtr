//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Angle.hpp>
#include <Qtr_Color.hpp>
#include <Qtr_ImGui_Canvas.hpp>
#include <Qtr_Imgui_Setup.hpp>
#include <Qtr_Offset.hpp>
#include <Qtr_Paint.hpp>
#include <Qtr_Rectangle.hpp>
#include <Qtr_Size.hpp>
#include <Qtr_SweepAngle.hpp>
#include <imgui.h>

namespace Qtr::ImGui
{
   ImVec2
   to(const Offset& offset)
   {
      return ImVec2(offset.x(), offset.y());
   }

   ImU32
   to(const Color& color)
   {
      const auto imColor = ImColor{color.red, color.green, color.blue, color.alpha};
      return ::ImGui::ColorConvertFloat4ToU32(imColor);
   }

   void
   Canvas::drawArc(const Rectangle& mbr, const Angle a, const SweepAngle da, bool useCenter, const Paint& paint)
   {
      if (da < SweepAngle{})
      {
         drawArc(mbr, a + da, -da, useCenter, paint);
         return;
      }

      ImDrawList* draw = ::ImGui::GetForegroundDrawList();

      auto center = mbr.center();
      auto radius = mbr.size() * 0.5;

      if (!paint.fill)
      {
         radius -= Size::fromRadius(paint.width / 4);
      }

      if (useCenter)
      {
         draw->PathLineTo(to(center));
      }
      for (auto i = SweepAngle{}; i < da; i += SweepAngle::fromDeg(1))
      {
         const auto x = center.x() + radius.width() * (a + i).cos();
         const auto y = center.y() + radius.height() * (a + i).sin();
         draw->PathLineTo(ImVec2(x, y));
      }
      {
         const auto x = center.x() + radius.width() * (a + da).cos();
         const auto y = center.y() + radius.height() * (a + da).sin();
         draw->PathLineToMergeDuplicate(ImVec2(x, y));
      }
      if (useCenter)
      {
         draw->PathLineTo(to(center));
      }

      if (paint.fill)
      {
         draw->PathFillConvex(to(paint.color));
      }
      else
      {
         draw->PathStroke(to(paint.color), ImDrawFlags{}, paint.width);
      }
   }

   void
   Canvas::drawCircle(const Offset& center, const double radius, const Paint& paint)
   {
      ImDrawList* draw = ::ImGui::GetForegroundDrawList();

      if (paint.fill)
      {
         draw->AddCircleFilled(to(center), radius, to(paint.color), 10 + (radius / 5));
      }
      else
      {
         draw->AddCircle(to(center), radius - paint.width / 2, to(paint.color), 20 + (radius / 3), paint.width);
      }
   }

   void
   Canvas::drawLine(const Offset& p1, const Offset& p2, const Paint& paint)
   {
      ImDrawList* draw = ::ImGui::GetForegroundDrawList();

      draw->AddLine(to(p1), to(p2), to(paint.color), paint.width);
   }

   void
   Canvas::drawOval(const Rectangle& mbr, const Paint& paint)
   {
      ImDrawList* draw = ::ImGui::GetForegroundDrawList();

      const auto center = mbr.center();
      const auto radius = mbr.size() * 0.5;

      for (SweepAngle da{}; da < SweepAngle::fromDeg(361); da += SweepAngle::fromDeg(4))
      {
         const auto x = center.x() + radius.width() * (Angle{} + da).cos();
         const auto y = center.y() + radius.height() * (Angle{} + da).sin();
         draw->PathLineTo(ImVec2(x, y));
      }

      {
         const auto x = center.x() + radius.width();
         const auto y = center.y();
         draw->PathLineToMergeDuplicate(ImVec2(x, y));
      }

      if (paint.fill)
      {
         draw->PathFillConvex(to(paint.color));
      }
      else
      {
         draw->PathStroke(to(paint.color), ImDrawFlags{}, paint.width);
      }
   }

   void
   Canvas::drawParagraph(const Text::Paragraph& paragraph, const Offset& offset)
   {
      ImDrawList* draw = ::ImGui::GetForegroundDrawList();

      auto font = Qtr::Imgui::Setup::getFonthandler().getFont(paragraph.style.fontFamily, paragraph.style.fontSize);

      draw->AddText(font.first, //
                    paragraph.style.fontSize,
                    to(offset),
                    to(paragraph.style.color),
                    paragraph.text.c_str());
   }

   void
   Canvas::drawPoints(const Option::PointMode mode, const std::span<const Offset>& points, const Paint& paint)
   {
      ImDrawList* draw = ::ImGui::GetForegroundDrawList();

      if (mode == Option::PointMode::polylines)
      {
         for (const auto& p : points)
         {
            draw->PathLineTo(to(p));
         }
         draw->PathStroke(to(paint.color), ImDrawFlags{}, paint.width);
      }
      else if (mode == Option::PointMode::lines)
      {
         for (auto i = 1u; i < points.size(); i += 2)
         {
            draw->AddLine(to(points[i - 1]), to(points[i]), to(paint.color), paint.width);
         }
      }
      else // mode == Option::PointMode::points
      {
         for (const auto& p : points)
         {
            draw->AddCircleFilled(to(p), paint.width / 2, to(paint.color));
         }
      }
   }

   void
   Canvas::drawQuad(Offset p0, Offset p1, Offset p2, Offset p3, const Paint& paint)
   {
      ImDrawList* draw = ::ImGui::GetForegroundDrawList();

      if (paint.fill)
      {
         draw->AddQuadFilled(to(p0), to(p1), to(p2), to(p3), to(paint.color));
         draw->AddQuad(to(p0), to(p1), to(p2), to(p3), to(paint.color), 1);
      }
      else // no fill
      {
         draw->AddQuad(to(p0), to(p1), to(p2), to(p3), to(paint.color), paint.width);
      }
   }

   void
   Canvas::drawRectangle(const Rectangle& mbr, const Paint& paint)
   {
      ImDrawList* draw = ::ImGui::GetForegroundDrawList();

      if (paint.fill)
      {
         draw->AddRectFilled(to(mbr.leftTop()), to(mbr.rightBottom()), to(paint.color));
      }
      else
      {
         draw->AddRect(to(mbr.leftTop()), to(mbr.rightBottom()), to(paint.color), 0, ImDrawFlags{}, paint.width);
      }
   }

   void
   Canvas::drawRRectangle(const RRectangle& rrectangle, const Paint& paint)
   {
      ImDrawList* draw = ::ImGui::GetForegroundDrawList();

      const auto& mbr = rrectangle.rectangle();

      const auto halfWidth = Qtr::Offset((paint.width + 1) / 2, (paint.width + 1) / 2);

      if (paint.fill)
      {
         draw->AddRectFilled(to(mbr.leftTop() + halfWidth), to(mbr.rightBottom() - halfWidth), to(paint.color), rrectangle.cornerRadius());
      }
      else
      {
         draw->AddRect(to(mbr.leftTop() + halfWidth),
                       to(mbr.rightBottom() - halfWidth),
                       to(paint.color),
                       rrectangle.cornerRadius(),
                       ImDrawFlags_RoundCornersAll,
                       paint.width);
      }
   }

   void
   Canvas::drawText(const Text::TextSpan& text, const Offset& offset)
   {
      ImDrawList* draw = ::ImGui::GetForegroundDrawList();

      auto font = Qtr::Imgui::Setup::getFonthandler().getFont(text.style.fontFamily, text.style.fontSize);

      draw->AddText(font.first, //
                    text.style.fontSize,
                    to(offset),
                    to(text.style.color),
                    text.text.c_str());
   }


   //   void drawAtlas(){};
   //   void drawCircle(){};
   //   void drawColor(){};
   //   void drawDRRect(){};
   //   void drawImage(){};
   //   void drawImageNine(){};
   //   void drawImageRect(){};
   //   void drawLine(){};
   //   void drawOval(){};
   //   void drawParagraph(){};
   //   void drawPath(){};
   //   void drawPicture(){};
   //   void drawPoints(){};
   //   void drawRawAtlas(){};
   //   void drawRawPoints(){};
   //   void drawRect(){};
   //   void drawRRect(){};
   //   void drawShadow(){};
   //   void drawVertices(){};

   void
   Canvas::drawRectFillMultiColor(const Rectangle& rect, //
                                  const Color      leftTop,
                                  const Color      rightTop,
                                  const Color      rightBottom,
                                  const Color      leftBottom)
   {
      ImDrawList* draw = ::ImGui::GetForegroundDrawList();

      draw->AddRectFilledMultiColor(to(rect.leftTop()), //
                                    to(rect.rightBottom()),
                                    to(leftTop),
                                    to(rightTop),
                                    to(rightBottom),
                                    to(leftBottom));
   }

   void
   Canvas::drawTriangle(const std::array<Offset, 3>& corners, const Paint& paint)
   {
      ImDrawList* draw = ::ImGui::GetForegroundDrawList();

      if (paint.fill)
      {
         draw->AddTriangleFilled(to(corners[0]), to(corners[1]), to(corners[2]), to(paint.color));
      }
      else
      {
         draw->AddTriangle(to(corners[0]), to(corners[1]), to(corners[2]), to(paint.color), paint.width);
      }
   }
}
