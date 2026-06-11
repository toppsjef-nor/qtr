//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Render_Align.hpp>
#include <Qtr_Widget_Align.hpp>


namespace Qtr::Widget
{
   Align::Align(const Alignment alignment, Base::Ptr child)
      : m_alignment{alignment}
   {
      setChild(child);
   }

   Align::Ptr
   Align::toPtr(const Alignment alignment, Base::Ptr child)
   {
      return std::make_shared<Align>(alignment, child);
   }

   Render::Box::Ptr
   Align::createRenderBox(const BuildContext&)
   {
      return std::make_shared<Render::Align>(m_alignment);
   }
}
