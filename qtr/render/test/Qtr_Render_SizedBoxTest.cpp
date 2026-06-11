//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Render_ColoredBox.hpp>
#include <Qtr_Render_SizedBox.hpp>

#include <Qtr_BoxConstraints.hpp>
#include <Qtr_CanvasPrinter.hpp>
#include <Qtr_CanvasSplitter.hpp>
#include <Qtr_CanvasStub.hpp>
#include <Qtr_Size.hpp>
#include <gtest/gtest.h>
#include <memory>

namespace Qtr::Render::SizedBoxTest
{
   struct Qtr_Render_SizedBoxTest : testing::Test
   {
      BoxConstraints boxConstraints = BoxConstraints::fromTight(400, 200);
      CanvasPrinter  canvasPrinter{std::cout};
      CanvasStub     canvasStub{};
      CanvasSplitter canvases{&canvasStub};
      PaintContext   paintContext{canvases};
   };

   GTEST_TEST_F(Qtr_Render_SizedBoxTest, doLayout_doPaint)
   {
      const auto size   = Size{200, 100};
      auto       render = Render::SizedBox{size};

      auto coloredBox = std::make_shared<Render::ColoredBox>(Colors::red);
      render.addChild(coloredBox);

      const auto offset = Offset{20, 10};

      render.doLayout(boxConstraints);
      render.doPaint(paintContext, offset);

      ASSERT_EQ(canvasStub.m_drawRectangle.size(), 1);
      EXPECT_EQ(canvasStub.m_drawRectangle.front().mbr, (Rectangle{offset, size}));
   }
}
