//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Render_Align.hpp>

#include <Qtr_BoxConstraints.hpp>
#include <Qtr_CanvasStub.hpp>
#include <Qtr_Render_BoxStub.hpp>
#include <Qtr_Render_SizedBox.hpp>
#include <Qtr_Size.hpp>
#include <gtest/gtest.h>
#include <memory>



namespace Qtr::Render::AlignTest
{
   struct Qtr_Render_AlignTest : testing::Test
   {
      std::shared_ptr<Render::BoxStub>  boxStub{std::make_shared<Render::BoxStub>()};
      std::shared_ptr<Render::SizedBox> sizedBox{std::make_shared<Render::SizedBox>(Size{100, 100}, boxStub)};
      CanvasStub                        canvasStub{};
      PaintContext                      paintContext{canvasStub};
   };

   GTEST_TEST_F(Qtr_Render_AlignTest, doLayout)
   {
      // test left-top
      {
         const auto constraints = BoxConstraints::fromMax(1100, 1100);
         auto       renderBox   = Align{Alignment::leftTop(), sizedBox};

         renderBox.layout(constraints);
         renderBox.paint(paintContext, Offset{});
         ASSERT_EQ(boxStub->calls.doPaint.size(), 1);
         EXPECT_EQ(boxStub->calls.doPaint[0], Offset{});
      }

      // test center
      {
         boxStub->clear();
         const auto constraints = BoxConstraints::fromMax(1100, 1100);
         auto       renderBox   = Align{Alignment::center(), sizedBox};

         renderBox.layout(constraints);
         renderBox.paint(paintContext, Offset{});
         ASSERT_EQ(boxStub->calls.doPaint.size(), 1);
         EXPECT_EQ(boxStub->calls.doPaint[0], (Offset{500, 500}));
      }

      // test right-botton
      {
         boxStub->clear();
         const auto constraints = BoxConstraints::fromMax(1100, 1100);
         auto       renderBox   = Align{Alignment::rightBottom(), sizedBox};

         renderBox.layout(constraints);
         renderBox.paint(paintContext, Offset{});
         ASSERT_EQ(boxStub->calls.doPaint.size(), 1);
         EXPECT_EQ(boxStub->calls.doPaint[0], (Offset{1000, 1000}));
      }
   }
}
