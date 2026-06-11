//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Render_AspectRatio.hpp>

#include <Qtr_BoxConstraints.hpp>
#include <Qtr_CanvasStub.hpp>
#include <Qtr_Render_BoxStub.hpp>
#include <Qtr_Size.hpp>
#include <gtest/gtest.h>
#include <memory>

namespace Qtr::Render::AspectRatioTest
{

   struct Qtr_Render_AspectRatioTest : testing::Test
   {
      std::shared_ptr<Render::BoxStub> boxStub{std::make_shared<Render::BoxStub>()};
      CanvasStub                       canvasStub{};
      PaintContext                     paintContext{canvasStub};
   };


   GTEST_TEST_F(Qtr_Render_AspectRatioTest, doLayout)
   {
      // test using max
      {
         const auto constraints = BoxConstraints::fromMax(100, 100);
         auto       renderBox   = AspectRatio(1, 1);
         renderBox.setChild(boxStub);

         renderBox.layout(constraints);
         ASSERT_EQ(boxStub->calls.doLayout.size(), 1);
         EXPECT_TRUE(boxStub->calls.doLayout[0] == constraints);
      }

      // test no reductiom, width == height * 2
      {
         boxStub->clear();
         const auto constraints = BoxConstraints::fromMax(100, 50);
         auto       renderBox   = AspectRatio(2, 1);
         renderBox.setChild(boxStub);

         renderBox.layout(constraints);
         ASSERT_EQ(boxStub->calls.doLayout.size(), 1);
         EXPECT_TRUE(boxStub->calls.doLayout[0] == constraints);
      }

      // test reduction of width
      {
         boxStub->clear();
         const auto constraints = BoxConstraints::fromMax(100, 50);
         auto       renderBox   = AspectRatio(1, 1);
         renderBox.setChild(boxStub);

         renderBox.layout(constraints);
         ASSERT_EQ(boxStub->calls.doLayout.size(), 1);
         EXPECT_EQ(boxStub->calls.doLayout[0].max(), (Size{50, 50}));
      }

      // test reduction of height
      {
         boxStub->clear();
         const auto constraints = BoxConstraints::fromMax(50, 100);
         auto       renderBox   = AspectRatio(1, 1);
         renderBox.setChild(boxStub);

         renderBox.layout(constraints);
         ASSERT_EQ(boxStub->calls.doLayout.size(), 1);
         EXPECT_EQ(boxStub->calls.doLayout[0].max(), (Size{50, 50}));
      }

      // test reduction of width
      {
         boxStub->clear();
         const auto constraints = BoxConstraints::fromMax(300, 100);
         auto       renderBox   = AspectRatio(3, 2);
         renderBox.setChild(boxStub);

         renderBox.layout(constraints);
         ASSERT_EQ(boxStub->calls.doLayout.size(), 1);
         EXPECT_EQ(boxStub->calls.doLayout[0].max(), (Size{150, 100}));
      }

      // test reduction of height
      {
         boxStub->clear();
         const auto constraints = BoxConstraints::fromMax(50, 150);
         auto       renderBox   = AspectRatio(1, 2);
         renderBox.setChild(boxStub);

         renderBox.layout(constraints);
         ASSERT_EQ(boxStub->calls.doLayout.size(), 1);
         EXPECT_EQ(boxStub->calls.doLayout[0].max(), (Size{50, 100}));
      }
   }
}
