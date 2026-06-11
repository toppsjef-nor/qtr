//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Alignment.hpp>
#include <Qtr_Render_Box.hpp>


namespace Qtr::Render
{
   class Align : public Box
   {
    public:
      Align(Alignment, Box::Ptr child = {});

      using Box::setChild;

      Size computeDryLayout(const BoxConstraints&) const override;
      void doLayout(const BoxConstraints&) override;
      void doPaint(PaintContext&, const Offset&) override;

    private:
      const Alignment m_alignment;
      Offset          m_childOffset{};
   };
}
