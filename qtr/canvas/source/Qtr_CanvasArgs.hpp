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
#include <vector>

namespace Qtr::CanvasArgs
{
   struct DrawArc
   {
      const Rectangle  mbr{};
      const Angle      angle{};
      const SweepAngle sweepAngle{};
      const bool       useCenter{};
      const Paint      paint{};
   };

   struct DrawCircle
   {
      const Offset center{};
      const double radius{};
      const Paint  paint{};
   };

   struct DrawLine
   {
      const Offset fromOffset{};
      const Offset toOffset{};
      const Paint  paint{};
   };

   struct DrawOval
   {
      const Rectangle mbr{};
      const Paint     paint{};
   };

   struct DrawParagraph
   {
      const Text::Paragraph paragraph{};
      const Offset          offset{};
   };

   struct DrawPoints
   {
      const Option::PointMode   pointMode{};
      const std::vector<Offset> offsets{};
      const Paint               paint{};
   };

   struct DrawQuad
   {
      Offset      p0{};
      Offset      p1{};
      Offset      p2{};
      Offset      p3{};
      const Paint paint;
   };

   struct DrawRectangle
   {
      const Rectangle mbr{};
      const Paint     paint{};
   };

   struct DrawRRectangle
   {
      const RRectangle rrectangle{};
      const Paint      paint{};
   };

   struct DrawText
   {
      const Text::TextSpan textSpan{};
      const Offset         offset{};
   };

   struct DrawTriangle
   {
      const std::array<Offset, 3> corners{};
      const Paint                 paint{};
   };

   std::ostream& operator<<(std::ostream&, const DrawArc&);
   std::ostream& operator<<(std::ostream&, const DrawCircle&);
   std::ostream& operator<<(std::ostream&, const DrawLine&);
   std::ostream& operator<<(std::ostream&, const DrawOval&);
   std::ostream& operator<<(std::ostream&, const DrawParagraph&);
   std::ostream& operator<<(std::ostream&, const DrawPoints&);
   std::ostream& operator<<(std::ostream&, const DrawQuad&);
   std::ostream& operator<<(std::ostream&, const DrawRectangle&);
   std::ostream& operator<<(std::ostream&, const DrawRRectangle&);
   std::ostream& operator<<(std::ostream&, const DrawText&);
   std::ostream& operator<<(std::ostream&, const DrawTriangle&);
}
