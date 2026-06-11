//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Render_Box.hpp>


namespace Qtr::Render
{
   class AspectRatio : public Box
   {
    public:
      AspectRatio(double widthFactor, double heightFactor);

      using Box::setChild;

    protected:
      Size computeDryLayout(const BoxConstraints&) const override;
      void doLayout(const BoxConstraints&) override;
      void doPaint(PaintContext&, const Offset&) override;

    private:
      double m_widthFactor{1};
      double m_heightFactor{1};
      double m_aspectRatio{1};
   };
}
