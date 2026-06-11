//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Widget_Align.hpp>
#include <Qtr_Widget_ColoredBox.hpp>
#include <Qtr_Widget_ConstrainedBox.hpp>
#include <Qtr_Widget_Container.hpp>


namespace Qtr::Widget
{
   Container&
   Container::set(const Alignment alignment)
   {
      m_alignment = alignment;
      return *this;
   }

   Container&
   Container::set(const BoxConstraints boxConstraints)
   {
      m_boxConstraints = boxConstraints;
      return *this;
   }

   Container&
   Container::set(const Color color)
   {
      m_color = color;
      return *this;
   }

   Container&
   Container::setChild(Widget::Ptr child)
   {
      m_child = child;
      return *this;
   }

   Widget::Ptr
   Container::build(const BuildContext& ctx)
   {
      auto ptr = Widget::Ptr{};
      if (m_alignment.has_value())
      {
         ptr = std::make_shared<Align>(m_alignment.value());
      }

      if (m_color.has_value())
      {
         ptr = std::make_shared<ColoredBox>(m_color.value(), ptr);
      }

      if (m_boxConstraints.has_value())
      {
         ptr = std::make_shared<ConstrainedBox>(m_boxConstraints.value(), ptr);
      }

      return ptr;
   }

   void
   Container::set(Widget::Ptr child)
   {
      m_child = child;
   }
}
