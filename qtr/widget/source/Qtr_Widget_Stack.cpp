//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Render_Stack.hpp>
#include <Qtr_Widget_Align.hpp>
#include <Qtr_Widget_Stack.hpp>

#include <memory>

namespace Qtr::Widget
{
   Stack::Ptr
   Stack::toPtr()
   {
      return std::make_shared<Stack>();
   }

   void
   Stack::addChild(const Alignment align, Widget::Base::Ptr child)
   {
      RenderBoxCreator::addChild(std::make_shared<Widget::Align>(align, child));
   }

   Render::Box::Ptr
   Stack::createRenderBox(const BuildContext&)
   {
      return std::make_shared<Render::Stack>();
   };
}
