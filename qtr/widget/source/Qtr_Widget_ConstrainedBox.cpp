//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//

#include <Qtr_Render_ConstrainedBox.hpp>
#include <Qtr_Widget_ConstrainedBox.hpp>

namespace Qtr::Widget
{
   ConstrainedBox::ConstrainedBox(const BoxConstraints boxConstraints, //
                                  Widget::Ptr          child)
      : m_boxConstraints{boxConstraints}
   {
      setChild(child);
   }


   Render::Box::Ptr
   ConstrainedBox::createRenderBox(const BuildContext& ctx)
   {
      return std::make_shared<Render::ConstrainedBox>(m_boxConstraints);
   }
}
