//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Color.hpp>
#include <Qtr_Text_Scaler.hpp>
#include <Qtr_Text_Style.hpp>
#include <Qtr_Text_TextSpan.hpp>
#include <Qtr_Widget_RenderBoxCreator.hpp>

#include <optional>
#include <string>

namespace Qtr::Widget
{
   class RichText : public RenderBoxCreator
   {
    public:
      using Ptr = std::shared_ptr<RichText>;

      template <typename... Args>
      static Ptr toPtr(const std::string& text, Args&&...);

      using RenderBoxCreator::addChild;
      using RenderBoxCreator::addChildren;

      RichText(const std::string& text);

      template <typename... Args>
      RichText(const std::string& text, Args&&...);

      template <typename... Args>
      void append(const std::string& text, Args&&...);

      Render::Box::Ptr createRenderBox(const BuildContext&) override;

    protected:
      void set(const std::string& text);
      void set(Color);
      void set(Text::Scaler);
      void set(Text::Style);

    private:
      std::vector<Text::TextSpan> m_texts{};
   };


   template <typename... Args>
   RichText::Ptr
   RichText::toPtr(const std::string& text, Args&&... args)
   {
      return std::make_shared<RichText>(text, std::forward<Args>(args)...);
   }

   template <typename... Args>
   RichText::RichText(const std::string& text, Args&&... args)
   {
      append(text, args...);
   }

   template <typename... Args>
   void
   RichText::append(const std::string& text, Args&&... args)
   {
      const auto prevStyle = m_texts.empty() ? Text::Style{10, "RobotoMedium", Colors::red} : m_texts.back().style;
      m_texts.push_back(Text::TextSpan{text, prevStyle});
      (set(args), ...);
   }
}
