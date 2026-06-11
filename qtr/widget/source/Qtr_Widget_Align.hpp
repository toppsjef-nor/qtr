//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Alignment.hpp>
#include <Qtr_BuildContext.hpp>
#include <Qtr_Widget_Base.hpp>
#include <Qtr_Widget_RenderBoxCreator.hpp>


namespace Qtr::Widget
{
   class Align : public RenderBoxCreator
   {
    public:
      using Ptr = std::shared_ptr<Align>;
      static Ptr toPtr(Alignment, Base::Ptr child = {});

      Align(Alignment, Base::Ptr child = {});

      using RenderBoxCreator::setChild;

      Render::Box::Ptr createRenderBox(const BuildContext&);

    private:
      Alignment m_alignment;
   };
}
