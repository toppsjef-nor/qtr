//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Alignment.hpp>
#include <Qtr_BuildContext.hpp>
#include <Qtr_Color.hpp>
#include <Qtr_Widget_Base.hpp>
#include <Qtr_Widget_RenderBoxCreator.hpp>

#include <utility>
#include <vector>


namespace Qtr::Widget
{
   class Stack : public RenderBoxCreator
   {
    public:
      using Ptr = std::shared_ptr<Stack>;
      static Ptr toPtr();

      void addChild(Alignment, Widget::Base::Ptr);

      Render::Box::Ptr createRenderBox(const BuildContext&);
   };
}
