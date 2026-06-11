//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Element_BaseHandler.hpp>
#include <Qtr_Widget_Stateless.hpp>
#include <memory>

namespace Qtr::Element
{
   class StatelessHandler //
      : public BaseHandler
      , public std::enable_shared_from_this<StatelessHandler>
   {
    public:
      StatelessHandler(std::shared_ptr<Widget::Stateless>);

      void addChild(std::shared_ptr<Base>) override;
      void build(Render::Box::Ptr parentRenderBox, Base::Ptr parentElement) override;

    protected:
      std::shared_ptr<Widget::Stateless> m_widget;
      std::shared_ptr<Element::Base>     m_child{};
   };
}
