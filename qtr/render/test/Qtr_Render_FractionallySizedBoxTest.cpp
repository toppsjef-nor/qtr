//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Render_FractionallySizedBox.hpp>

#include <Qtr_BoxConstraints.hpp>
#include <Qtr_CanvasPrinter.hpp>
#include <Qtr_CanvasSplitter.hpp>
#include <Qtr_CanvasStub.hpp>
#include <Qtr_Render_BoxStub.hpp>
#include <Qtr_Size.hpp>
#include <Qtr_Render_ColoredBox.hpp>
#include <gtest/gtest.h>
#include <memory>

#undef TESTCASE
#define TESTCASE(name) GTEST_TEST_F(Qtr_Render_FractionallySizedBoxTest, name)

namespace Qtr::Render::FractionallySizedBoxTest
{

   struct Qtr_Render_FractionallySizedBoxTest : testing::Test
   {
      BoxConstraints boxConstraints = BoxConstraints::fromTight(400, 200);
      CanvasPrinter  canvasPrinter{std::cout};
      CanvasStub     canvasStub{};
      CanvasSplitter canvases{&canvasStub};
      PaintContext   paintContext{canvases};
   };

   TESTCASE(computeDryLayout)
   {
      {
         const auto size   = Size{2000, 1000};
         auto       render = Render::FractionallySizedBox{Alignment{}, 1, 1};
         const auto actual = render.computeDryLayout(BoxConstraints::fromTight(size));
         EXPECT_EQ(actual, size);
      }

      {
         const auto size   = Size{2000, 1000};
         auto       render = Render::FractionallySizedBox{Alignment{}, 0.5, 0.5};
         const auto actual = render.computeDryLayout(BoxConstraints::fromTight(size));
         EXPECT_EQ(actual, size * 0.5);
      }
   }

   TESTCASE(doLayout)
   {
      {
         auto       child  = std::make_shared<BoxStub>();
         const auto size   = Size{2000, 1000};
         auto       render = Render::FractionallySizedBox{Alignment{}, 0.5, 0.5};
         render.addChild(child);
         render.doLayout(BoxConstraints::fromTight(size));
         EXPECT_EQ(render.size(), size * 0.5);
         EXPECT_EQ(child->calls.doLayout.size(), 1); // == {BoxConstraints::fromTight(size * 0.5)})
      }
   }

   TESTCASE(doPaint)
   {
      {
         auto       child1 = std::make_shared<BoxStub>();
         auto       child2 = std::make_shared<ColoredBox>(Colors::blue);
         const auto size   = Size{2000, 1000};
         auto       render = Render::FractionallySizedBox{Alignment::leftTop(), 0.5, 0.5};
         render.addChild(child1);
         render.addChild(child2);
         render.doLayout(BoxConstraints::fromTight(size));
         render.doPaint(paintContext, Offset{});
         EXPECT_EQ(render.size(), size * 0.5);
         const auto expected = std::vector<BoxConstraints>{BoxConstraints::fromTight(size * 0.5)};
         EXPECT_EQ(child1->calls.doLayout, expected);
         ASSERT_EQ(child1->calls.doPaint.size(), 1);
         EXPECT_EQ(child1->calls.doPaint.front(), Offset{});
         ASSERT_EQ(canvasStub.m_drawRectangle.size(), 1);
         EXPECT_EQ(canvasStub.m_drawRectangle.front().mbr, (Rectangle{Offset{}, size * 0.5}));
      }
   }
}
