//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Alignment.hpp>
#include <Qtr_Fraction.hpp>
#include <Qtr_Widget_Base.hpp>
#include <Qtr_Widget_RenderBoxCreator.hpp>

namespace Qtr::Widget
{
   class FractionallySizedBox : public RenderBoxCreator
   {
    public:
      using Ptr = std::shared_ptr<FractionallySizedBox>;
      static Ptr toPtr(Fraction widthFactor, Fraction heightFactor, Widget::Base::Ptr child);
      static Ptr toPtr(Alignment, Fraction widthFactor, Fraction heightFactor, Widget::Base::Ptr child);

      using RenderBoxCreator::setChild;

      FractionallySizedBox(Fraction widthFactor, Fraction heightFactor, Widget::Base::Ptr child = {});
      FractionallySizedBox(Alignment, Fraction widthFactor, Fraction heightFactor, Widget::Base::Ptr child = {});

      Render::Box::Ptr createRenderBox(const BuildContext&) override;


    private:
      const Alignment m_alignment;
      const Fraction  m_widthFactor;
      const Fraction  m_heightFactor;
   };
}
