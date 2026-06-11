//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Render_ColoredBox.hpp>
#include <Qtr_Widget_ColoredBox.hpp>

#include <memory>

namespace Qtr::Widget
{
   ColoredBox::ColoredBox(const Color color, Widget::Ptr child)
      : m_color{color}
   {
      this->setChild(child);
   }

   ColoredBox::ColoredBox(const CornerColors& colors, Widget::Ptr child)
      : m_colors{colors}
   {
      this->setChild(child);
   }

   ColoredBox::Ptr
   ColoredBox::toPtr(Color color, Widget::Ptr child)
   {
      return std::make_shared<ColoredBox>(color, child);
   }

   ColoredBox::Ptr
   ColoredBox::toPtr(const CornerColors& colors, Widget::Ptr child)
   {
      return std::make_shared<ColoredBox>(colors, child);
   }


   Render::Box::Ptr
   ColoredBox::createRenderBox(const BuildContext&)
   {
      if (m_color.has_value())
      {
         return std::make_shared<Render::ColoredBox>(m_color.value());
      }
      if (m_colors.has_value())
      {
         return std::make_shared<Render::ColoredBox>(m_colors.value().leftTop, //
                                                     m_colors.value().rightTop,
                                                     m_colors.value().rightBottom,
                                                     m_colors.value().leftBottom);
      }

      return std::make_shared<Render::ColoredBox>(Color{10, 10, 10});
   };
}
