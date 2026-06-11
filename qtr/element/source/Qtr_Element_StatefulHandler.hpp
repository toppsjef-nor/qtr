//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Element_BaseHandler.hpp>
#include <Qtr_Widget_Stateful.hpp>
#include <memory>

namespace Qtr::Element
{
   class StatefulHandler //
      : public BaseHandler
   {
    public:
      template <class TState>
      StatefulHandler(std::shared_ptr<Widget::Stateful<TState>>);

      void addChild(std::shared_ptr<Base>) override;
      void build(Render::Box::Ptr parentRenderBox, Base::Ptr parentElement) override {};

    protected:
      std::shared_ptr<Widget::Stateful<>> m_widget;
      std::shared_ptr<Element::Base>      m_child{};
   };


   template <class TState>
   StatefulHandler::StatefulHandler(std::shared_ptr<Widget::Stateful<TState>> widget)
      : m_widget{widget}
   {
   }
}
