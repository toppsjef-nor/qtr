//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//

#include <Qtr_Element_RenderBoxHandler.hpp>


namespace Qtr::Element
{
   RenderBoxHandler::RenderBoxHandler(std::shared_ptr<Widget::RenderBoxCreator> widget)
      : m_widget{widget}
   {
   }

   void
   RenderBoxHandler::addChild(std::shared_ptr<Element::Base> value)
   {
      m_child = value;
   }

   Render::Box&
   RenderBoxHandler::renderBox()
   {
      return *m_renderBoxes.front();
   }
}
