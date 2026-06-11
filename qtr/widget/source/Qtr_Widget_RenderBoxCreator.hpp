//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_BuildContext.hpp>
#include <Qtr_Render_Box.hpp>
#include <Qtr_Widget_Base.hpp>

#include <initializer_list>
#include <vector>


namespace Qtr::Widget
{
   class RenderBoxCreator : public Base
   {
    public:
      virtual Render::Box::Ptr createRenderBox(const BuildContext&) = 0;

      std::vector<Base::Ptr>& children();

    protected:
      void addChild(Base::Ptr);
      void addChildren(std::initializer_list<Base::Ptr>);
      void setChild(Base::Ptr);

      std::vector<Base::Ptr> m_children{};
   };
}
