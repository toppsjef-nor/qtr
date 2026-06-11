//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Element_Base.hpp>
#include <Qtr_Render_Box.hpp>
#include <Qtr_Size.hpp>
#include <Qtr_Widget_Ptr.hpp>
#include <Qtr_Widget_RenderBoxCreator.hpp>
#include <Qtr_Widget_Stateful.hpp>
#include <Qtr_Widget_Stateless.hpp>

namespace Qtr::Element
{
   class Builder
   {
    public:
      Builder() = default;
      Builder(Widget::Ptr top);
      void build(Widget::Ptr);

      void layout(Size);
      void paint();

    protected:
      void build(Render::Box::Ptr parentRenderBox, Base::Ptr parentElement, Widget::Ptr);
      void build(Render::Box::Ptr parentRenderBox, Base::Ptr parentElement, std::shared_ptr<Widget::Stateless>);
      void build(Render::Box::Ptr parentRenderBox, Base::Ptr parentElement, std::shared_ptr<Widget::Stateful<>>);
      void build(Render::Box::Ptr parentRenderBox, Base::Ptr parentElement, std::shared_ptr<Widget::RenderBoxCreator>);

    private:
      Size             m_size{};
      Render::Box::Ptr m_topRenderBox{};
      Widget::Ptr      m_topWidget{};
   };
}
