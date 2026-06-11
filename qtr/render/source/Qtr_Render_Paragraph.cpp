//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//

#include <Qtr_Render_Paragraph.hpp>
#include <Qtr_Text_calcTextSize.hpp>

#include <Qtr_MACROS.hpp>

namespace Qtr::Render
{
   Paragraph::Paragraph(const Text::Paragraph& value)
   {
      append(value); //
   }

   Paragraph::Paragraph(const std::vector<Text::Paragraph>& values)
   {
      for (auto&& value : values)
      {
         append(value);
      }
   }

   Size
   Paragraph::computeDryLayout(const BoxConstraints& constraints) const
   {
      auto offset = Offset{};
      auto mbr    = Size{};

      for (auto& line : m_lines)
      {
         auto lineOffset = Offset{0, offset.y()};
         auto lineSize   = line.second;
         lineSize        = {};

         for (auto info : line.first)
         {
            // QTR_DEB(info.text << " " << info.style.color << " " << info.style.fontFamily << " " << info.style.fontSize);
            info.size   = Qtr::Text::calcTextSize({info.text, info.style});
            info.offset = lineOffset;

            lineSize.width() += info.size.width();
            lineSize.height() = std::max(lineSize.height(), info.size.height());
            lineOffset += Offset(info.size.width(), 0);
         }

         mbr.width() = std::max(lineSize.width(), mbr.width());
         mbr.height() += lineSize.height();

         offset += Offset{0, lineSize.height()};
      }
      return constraints.clamp(mbr);
   }

   void
   Paragraph::doLayout(const BoxConstraints&)
   {
      calcOffset();
      adjustOffset();
   }

   void
   Paragraph::doPaint(PaintContext& paintContext, const Offset& offset)
   {
      for (const auto& line : m_lines)
      {
         for (auto par : line.first)
         {
            paintContext.canvas().drawText({par.text, par.style}, offset + par.offset);
         }
      }
   }

   void
   Paragraph::append(const Text::Paragraph& paragraph)
   {
      std::size_t next = 0;
      while (next != std::string::npos)
      {
         const auto pos      = paragraph.text.find_first_of('\n', next);
         const auto textInfo = TextInfo{paragraph.text.substr(next, pos - next), paragraph.style};
         m_lines.back().first.push_back(textInfo);
         next = pos;
         if (pos != std::string::npos)
         {
            m_lines.push_back({});
            next = pos + 1;
         }
      }
   }

   void
   Paragraph::calcOffset()
   {
      auto offset = Offset{};
      auto mbr    = Size{};

      for (auto& line : m_lines)
      {
         auto  lineOffset = Offset{0, offset.y()};
         auto& lineSize   = line.second;
         lineSize         = {};

         for (auto& info : line.first)
         {
            // QTR_DEB(info.text << " " << info.style.color << " " << info.style.fontFamily << " " << info.style.fontSize);
            info.size   = Qtr::Text::calcTextSize({info.text, info.style});
            info.offset = lineOffset;

            lineSize.width() += info.size.width();
            lineSize.height() = std::max(lineSize.height(), info.size.height());
            lineOffset += Offset(info.size.width(), 0);
         }

         mbr.width() = std::max(lineSize.width(), mbr.width());
         mbr.height() += lineSize.height();

         offset += Offset{0, lineSize.height()};
      }
      this->setSize(mbr);
      // QTR_DEBE(mbr);
   }

   void
   Paragraph::adjustOffset()
   {
      for (auto& line : m_lines)
      {
         for (auto& info : line.first)
         {
            info.offset += Offset{0, line.second.height() - info.size.height()} * 0.75;
         }
      }
   }
}
