//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Render_Box.hpp>
#include <Qtr_Size.hpp>
#include <Qtr_Text_Paragraph.hpp>

#include <utility>
#include <vector>

namespace Qtr::Render
{
   class Paragraph : public Box
   {
    public:
      Paragraph() = default;
      Paragraph(const Text::Paragraph&);
      Paragraph(const std::vector<Text::Paragraph>&);

      Size computeDryLayout(const BoxConstraints&) const override;
      void doLayout(const BoxConstraints&) override;
      void doPaint(PaintContext&, const Offset&) override;

      void append(const Text::Paragraph&);

      // protected:
      void calcOffset();
      void adjustOffset();

      // private:
      struct TextInfo
      {
         std::string text{};
         Text::Style style{};
         Offset      offset{};
         Size        size{};
      };

      using Line  = std::pair<std::vector<TextInfo>, Size>;
      using Lines = std::vector<Line>;
      Lines m_lines{{}};
   };
}
