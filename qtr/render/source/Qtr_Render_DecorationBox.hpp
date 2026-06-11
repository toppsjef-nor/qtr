//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_BoxBorder.hpp>
#include <Qtr_EdgeInsets.hpp>
#include <Qtr_Offset.hpp>
#include <Qtr_Render_Box.hpp>
#include <Qtr_Size.hpp>


namespace Qtr::Render
{
   class DecorationBox : public Box
   {
    public:
      DecorationBox(const BoxBorder&, const EdgeInsets&);
      DecorationBox(const BoxBorder&, const EdgeInsets&, Color innerColor);

    protected:
      Size computeDryLayout(const BoxConstraints&) const override;
      void doLayout(const BoxConstraints&) override;
      void doPaint(PaintContext&, const Offset&) override;

      void doPaintSquare(PaintContext&, const Offset&);
      void doPaintRounded(PaintContext&, const Offset&);

    private:
      EdgeInsets           m_outerInsets{}; // pos of outer joints
      EdgeInsets           m_edgeWidths{};
      BoxBorder            m_boxBorder;
      std::optional<Color> m_innerColor{};
   };
}
