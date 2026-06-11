//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Alignment.hpp>
#include <Qtr_BoxConstraints.hpp>
#include <Qtr_Fraction.hpp>
#include <Qtr_Offset.hpp>
#include <Qtr_PaintContext.hpp>
#include <Qtr_Render_Box.hpp>


namespace Qtr::Render
{
   class FractionallySizedBox : public Box
   {
    public:
      FractionallySizedBox(Alignment, Fraction widthFactor, Fraction heightFactor);

      using Box::setChild;

      Size computeDryLayout(const BoxConstraints&) const override;
      void doLayout(const BoxConstraints&) override;
      void doPaint(PaintContext&, const Offset&) override;

    private:
      const Alignment m_align;
      const Fraction  m_widthFactor;
      const Fraction  m_heightFactor;
      Offset          m_offset;
   };
}
