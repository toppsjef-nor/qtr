//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Render_FractionallySizedBox.hpp>
#include <Qtr_Widget_FractionallySizedBox.hpp>

namespace Qtr::Widget
{
   FractionallySizedBox::FractionallySizedBox(const Alignment   alignment, //
                                              const Fraction    widthFactor,
                                              const Fraction    heightFactor,
                                              Widget::Base::Ptr child)
      : m_alignment{alignment}
      , m_widthFactor{widthFactor}
      , m_heightFactor{heightFactor}
   {
      setChild(child);
   }

   FractionallySizedBox::FractionallySizedBox(const Fraction    widthFactor, //
                                              const Fraction    heightFactor,
                                              Widget::Base::Ptr child)
      : FractionallySizedBox{Alignment::leftTop(), widthFactor, heightFactor, child}
   {
   }

   FractionallySizedBox::Ptr
   FractionallySizedBox::toPtr(Fraction          widthFactor, //
                               Fraction          heightFactor,
                               Widget::Base::Ptr child)
   {
      return std::make_shared<FractionallySizedBox>(widthFactor, heightFactor, child);
   }

   FractionallySizedBox::Ptr
   FractionallySizedBox::toPtr(Alignment         alignment, //
                               Fraction          widthFactor,
                               Fraction          heightFactor,
                               Widget::Base::Ptr child)
   {
      return std::make_shared<FractionallySizedBox>(alignment, widthFactor, heightFactor, child);
   }

   Render::Box::Ptr
   FractionallySizedBox::createRenderBox(const BuildContext& ctx)
   {
      return std::make_shared<Render::FractionallySizedBox>(m_alignment, m_widthFactor, m_heightFactor);
   }
}
