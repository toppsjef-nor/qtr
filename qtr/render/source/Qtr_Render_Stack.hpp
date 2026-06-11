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


namespace Qtr::Render
{
   class Stack : public Box
   {
    public:
      Stack() = default;

      using Box::addChild;

      Size computeDryLayout(const BoxConstraints&) const override;
      void doLayout(const BoxConstraints&) override;
      void doPaint(PaintContext&, const Offset&) override;
   };
}
