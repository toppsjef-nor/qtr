//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_BoxConstraints.hpp>
#include <Qtr_Widget_Ptr.hpp>
#include <Qtr_Widget_RenderBoxCreator.hpp>

namespace Qtr::Widget
{
   class ConstrainedBox : public RenderBoxCreator
   {
    public:
      ConstrainedBox(BoxConstraints, Widget::Ptr child = {});

      using RenderBoxCreator::setChild;

      Render::Box::Ptr createRenderBox(const BuildContext&) override;


    private:
      BoxConstraints m_boxConstraints;
   };
}
