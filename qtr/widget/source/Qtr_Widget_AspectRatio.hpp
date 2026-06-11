//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Render_Box.hpp>
#include <Qtr_Widget_Base.hpp>
#include <Qtr_Widget_Ptr.hpp>
#include <Qtr_Widget_RenderBoxCreator.hpp>

namespace Qtr::Widget
{
   class AspectRatio : public RenderBoxCreator
   {
    public:
      using Ptr = std::shared_ptr<AspectRatio>;
      static Ptr toPtr(double width, double height, Base::Ptr child = {});

      AspectRatio(double width, double height, Base::Ptr child = {});

      using RenderBoxCreator::setChild;

      Render::Box::Ptr createRenderBox(const BuildContext&) override;

    private:
      const double m_widthValue;
      const double m_heightValue;
   };
}
