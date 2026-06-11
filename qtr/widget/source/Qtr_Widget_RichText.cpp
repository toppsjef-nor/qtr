//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Render_Paragraph.hpp>
#include <Qtr_Widget_RichText.hpp>


namespace Qtr::Widget
{
   RichText::RichText(const std::string& text)
   {
      append(text);
   }

   Render::Box::Ptr
   RichText::createRenderBox(const BuildContext&)
   {
      auto result = std::make_shared<Render::Paragraph>();
      for (const auto text : m_texts)
      {
         result->append(Text::Paragraph{text.text, text.style});
      }

      return result;
   }

   void
   RichText::set(const std::string& text)
   {
      m_texts.back().text = text;
   }

   void
   RichText::set(const Color color)
   {
      m_texts.back().style.color = color;
   }

   void
   RichText::set(const Text::Scaler value)
   {
      m_texts.back().style.fontSize = value.scale(16);
   }

   void
   RichText::set(const Text::Style value)
   {
      m_texts.back().style = value;
   }
}
