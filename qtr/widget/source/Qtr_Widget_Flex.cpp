//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Render_Flex.hpp>
#include <Qtr_Widget_Flex.hpp>


namespace Qtr::Widget
{
   Flex::Ptr
   Flex::toPtr(Option::Axis               mainAxis, //
               Option::MainAxisAlignment  mainAxisAlignment,
               Option::CrossAxisAlignment crossAxisAlignment)
   {
      return std::make_shared<Flex>(mainAxis, mainAxisAlignment, crossAxisAlignment);
   }

   Flex::Flex(const Option::Axis               mainAxis, //
              const Option::MainAxisAlignment  mainAxisAlignment,
              const Option::CrossAxisAlignment crossAxisAlignment)
      : m_mainAxis{mainAxis}
      , m_mainAxisAlignment{mainAxisAlignment}
      , m_crossAxisAlignment{crossAxisAlignment}
   {
   }

   Render::Box::Ptr
   Flex::createRenderBox(const BuildContext& ctx)
   {
      return std::make_shared<Render::Flex>(m_mainAxis, m_mainAxisAlignment, m_crossAxisAlignment);
   }
}
