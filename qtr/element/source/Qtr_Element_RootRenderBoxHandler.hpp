//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Element_RenderBoxHandler.hpp>

#include <memory>

namespace Qtr::Element
{
   class RootRenderBoxHandler //
      : public RenderBoxHandler
   {
    public:
      RootRenderBoxHandler(std::shared_ptr<Qtr::Widget::RenderBoxCreator>);
      void activate();
      void deactivate();

    private:
      std::shared_ptr<Qtr::Widget::RenderBoxCreator> m_renderBoxCreator;
   };
}
