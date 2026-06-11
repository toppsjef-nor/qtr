//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Canvas.hpp>
#include <Qtr_Offset.hpp>
#include <Qtr_Option_TextAlign.hpp>
#include <Qtr_Text_TextSpan.hpp>

#include <utility>
#include <vector>

namespace Qtr::Text
{
   class Painter
   {
    public:
      Painter(const std::string& text, const Style&, Option::TextAlign = Option::TextAlign::left);
      Painter(const TextSpan&, Option::TextAlign = Option::TextAlign::left);

      void layout(double minWidth = 0.0, double maxWidth = DBL_MAX);

      void paint(Canvas&, const Offset&);

      Size getSize() const;

    private:
      struct Line
      {
         std::string text{};
         Offset      offset{};
         Size        size{};
      };

      TextSpan          m_textSpan;
      Option::TextAlign m_textAlign;
      std::vector<Line> m_lines;
      Size              m_size{};
   };
}
