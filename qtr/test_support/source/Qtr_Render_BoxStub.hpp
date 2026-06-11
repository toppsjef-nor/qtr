//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_MACROS.hpp>
#include <Qtr_Render_Box.hpp>

#include <vector>

namespace Qtr::Render
{
   class BoxStub : public Box
   {
    public:
      void
      clear()
      {
         calls = Data{};
      }

    protected:
      Size
      computeDryLayout(const BoxConstraints& constraints) const override
      {
         return constraints.max();
      }

      void
      doLayout(const BoxConstraints& constraints) override
      {
         calls.doLayout.push_back(constraints);
         m_size = constraints.max();
      }

      void
      doPaint(PaintContext& ctx, const Offset& offset) override
      {
         calls.doPaint.push_back(offset);
      }

    public:
      struct Data
      {
         std::vector<BoxConstraints> doLayout{};
         std::vector<Offset>         doPaint{};
      } calls;
   };
}
