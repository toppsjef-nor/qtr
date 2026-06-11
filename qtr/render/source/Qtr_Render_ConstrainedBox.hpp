//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_BoxConstraints.hpp>
#include <Qtr_Render_Box.hpp>

namespace Qtr::Render
{
   class ConstrainedBox : public Box
   {
    public:
      ConstrainedBox(BoxConstraints);

      using Box::setChild;

      Size computeDryLayout(const BoxConstraints&) const override;
      void doLayout(const BoxConstraints&) override;
      void doPaint(PaintContext&, const Offset&) override;

    private:
      const BoxConstraints m_constraints;
   };
}
