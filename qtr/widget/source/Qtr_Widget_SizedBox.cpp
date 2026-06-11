//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Render_SizedBox.hpp>
#include <Qtr_Widget_SizedBox.hpp>


namespace Qtr::Widget
{
   SizedBox::Ptr
   SizedBox::toPtr(Size size, Qtr::Widget::Base::Ptr child)
   {
      return std::make_shared<SizedBox>(size, child);
   }

   SizedBox::SizedBox(const Size size, Widget::Base::Ptr child)
      : m_size{size}
   {
      RenderBoxCreator::setChild(child);
   }

   Render::Box::Ptr
   SizedBox::createRenderBox(const BuildContext&)
   {
      return std::make_shared<Render::SizedBox>(m_size);
   };
}
