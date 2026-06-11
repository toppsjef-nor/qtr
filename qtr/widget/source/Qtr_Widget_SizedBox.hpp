//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_BuildContext.hpp>
#include <Qtr_Widget_Base.hpp>
#include <Qtr_Widget_RenderBoxCreator.hpp>


namespace Qtr::Widget
{
   class SizedBox : public RenderBoxCreator
   {
    public:
      using Ptr = std::shared_ptr<SizedBox>;
      static Ptr toPtr(Size, Qtr::Widget::Base::Ptr child = {});

      using RenderBoxCreator::setChild;

      SizedBox(Size, Qtr::Widget::Base::Ptr child = {});

      Render::Box::Ptr createRenderBox(const BuildContext&);

    private:
      const Size m_size;
   };
}
