//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Imgui_Setup.hpp>
#include <Qtr_Text_Painter.hpp>
#include <Qtr_Text_calcTextSize.hpp>

#include <sstream>

namespace Qtr::Text
{
   Painter::Painter(const std::string& text, const Style& style, Option::TextAlign textAlign)
      : Painter{TextSpan{text, style}, textAlign}
   {
   }

   Painter::Painter(const TextSpan& textSpan, Option::TextAlign textAlign)
      : m_textSpan{textSpan}
      , m_textAlign{textAlign}
   {
   }

   void
   Painter::layout(double minWidth, double maxWidth)
   {
      std::istringstream is(m_textSpan.text);

      std::string buffer{};

      Offset prevOffset{};

      while (!is.eof())
      {
         getline(is, buffer);
         const auto size = calcTextSize(TextSpan{buffer, m_textSpan.style});
         m_lines.emplace_back(buffer, prevOffset, size);
         prevOffset += Size{0, size.height()};

         m_size = Size(std::max(size.width(), m_size.width()), m_size.height() + size.height());

         switch (m_textAlign)
         {
         case Option::TextAlign::left:
            break;
         case Option::TextAlign::center:
            m_lines.back().offset += Offset{static_cast<std::int32_t>((maxWidth - size.width()) / 2), 0};
            break;
         case Option::TextAlign::right:
            m_lines.back().offset += Offset{static_cast<std::int32_t>(maxWidth - size.width()), 0};
            break;
         }
      }
   }

   void
   Painter::paint(Canvas& canvas, const Offset& offset)
   {
      for (const auto& line : m_lines)
      {
         canvas.drawText(Text::TextSpan{line.text, m_textSpan.style}, offset + line.offset);
      }
   }

   Size
   Painter::getSize() const
   {
      auto& fontHandler = Qtr::Imgui::Setup::getFonthandler();
      auto [font, size] = fontHandler.getFont(m_textSpan.style.fontFamily, //
                                              m_textSpan.style.fontSize);

      font->CalcTextSizeA(m_textSpan.style.fontSize, //
                          FLT_MAX,
                          0.0f,
                          m_textSpan.text.c_str());

      return m_size;
   }
}
