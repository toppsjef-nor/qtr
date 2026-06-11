//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_BoxConstraints.hpp>
#include <Qtr_Element_Base.hpp>
#include <Qtr_Element_BaseHandler.hpp>
#include <Qtr_PaintContext.hpp>
#include <Qtr_Render_Box.hpp>
#include <Qtr_Widget_RenderBoxCreator.hpp>

#include <memory>
#include <vector>

namespace Qtr::Element
{
   class RenderBoxHandler //
      : public BaseHandler
   {
    public:
      RenderBoxHandler(std::shared_ptr<Widget::RenderBoxCreator>);

      void addChild(std::shared_ptr<Base>) override;
      void build(Render::Box::Ptr parentRenderBox, Base::Ptr parentElement) override {};

      Render::Box& renderBox();

      //      virtual void layout(const BoxConstraints&);
      //      virtual void draw(PaintContext&);

    protected:
      std::shared_ptr<Widget::RenderBoxCreator> m_widget{};
      std::vector<Render::Box::Ptr>             m_renderBoxes{};
      std::shared_ptr<Element::Base>            m_child{};
   };
}
