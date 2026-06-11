//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_BoxConstraints.hpp>
#include <Qtr_Color.hpp>
#include <Qtr_Offset.hpp>
#include <Qtr_PaintContext.hpp>
#include <Qtr_Render_Box.hpp>

#include <array>
#include <optional>

namespace Qtr::Render
{
   class ColoredBox : public Box
   {
    public:
      ColoredBox(Color);
      ColoredBox(Color upperLeft, Color upperRight, Color lowerRight, Color lowerLeft);
      ColoredBox(std::array<Color, 4>);

      void set(Color);
      void set(Color upperLeft, Color upperRight, Color lowerRight, Color lowerLeft);

      using Box::setChild;

      Size computeDryLayout(const BoxConstraints&) const override;
      void doLayout(const BoxConstraints&) override;
      void doPaint(PaintContext&, const Offset&) override;

    private:
      std::optional<Color>               m_color{};
      std::optional<std::array<Color,4>> m_colors{};
   };
}


namespace Qtr::Render
{
   inline void
   ColoredBox::set(const Color color)
   {
      m_color = color;
      m_colors.reset();
   }
   inline void
   ColoredBox::set(const Color upperLeft, //
                   const Color upperRight,
                   const Color lowerRight,
                   const Color lowerLeft)
   {
      m_color.reset();
      m_colors = {upperLeft, upperRight, lowerRight, lowerLeft};
   }
}
