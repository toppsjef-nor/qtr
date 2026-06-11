//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Element_RootRenderBoxHandler.hpp>

namespace Qtr::Element
{
   RootRenderBoxHandler::RootRenderBoxHandler(std::shared_ptr<Qtr::Widget::RenderBoxCreator> widget)
      : RenderBoxHandler{widget}
      , m_renderBoxCreator{widget}
   {
   }

   void
   RootRenderBoxHandler::activate()
   {
   }

   void
   RootRenderBoxHandler::deactivate()
   {
   }
}
