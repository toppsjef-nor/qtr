//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Render_AspectRatio.hpp>
#include <Qtr_Widget_AspectRatio.hpp>

namespace Qtr::Widget
{
   AspectRatio::AspectRatio(double width, double height, Base::Ptr child)
      : m_widthValue{width}
      , m_heightValue{height}
   {
      RenderBoxCreator::setChild(child);
   }

   AspectRatio::Ptr
   AspectRatio::toPtr(const double width, const double height, Base::Ptr child)
   {
      return std::make_shared<AspectRatio>(width, height, child);
   }

   Render::Box::Ptr
   AspectRatio::createRenderBox(const BuildContext&)
   {
      return std::make_shared<Render::AspectRatio>(m_widthValue, m_heightValue);
   }
}
