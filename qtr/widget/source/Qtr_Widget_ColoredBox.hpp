//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_BuildContext.hpp>
#include <Qtr_Color.hpp>
#include <Qtr_Widget_Base.hpp>
#include <Qtr_Widget_Ptr.hpp>
#include <Qtr_Widget_RenderBoxCreator.hpp>

#include <array>
#include <optional>

namespace Qtr::Widget
{
   class ColoredBox : public RenderBoxCreator
   {
    public:
      struct CornerColors
      {
         Color leftTop{Colors::black};
         Color rightTop{Colors::black};
         Color rightBottom{Colors::black};
         Color leftBottom{Colors::black};
      };

      using Ptr = std::shared_ptr<ColoredBox>;
      static Ptr toPtr(Color, Widget::Ptr child = {});
      static Ptr toPtr(const CornerColors&, Widget::Ptr child = {});

      ColoredBox(Color, Widget::Ptr child = {});
      ColoredBox(const CornerColors&, Widget::Ptr child = {});

      using RenderBoxCreator::setChild;

      Render::Box::Ptr createRenderBox(const BuildContext&);

    private:
      std::optional<Color>        m_color{};
      std::optional<CornerColors> m_colors{};
   };
}
