//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Widget_Container.hpp>

#include <gtest/gtest.h>


#undef TESTCASE
#define TESTCASE(name) GTEST_TEST(Qtr_Widget_ContainerTest, name)

namespace Qtr::Widget::ContainerTest
{

   TESTCASE(constructor)
   {
      [[maybe_unused]] auto container0 = std::make_shared<Container>(Colors::red, Alignment::center());
      [[maybe_unused]] auto container2 = std::make_shared<Container>(Colors::red, Alignment::center());
      [[maybe_unused]] auto container3 = std::make_shared<Container>(Colors::red, Alignment::center(), Widget::Ptr{});
   }

   TESTCASE(build)
   {
      auto ctx        = BuildContext{};
      auto container0 = std::make_shared<Container>();
      auto build0     = container0->build(ctx);
      EXPECT_TRUE(build0.get() == nullptr);

      auto container2 = std::make_shared<Container>(Colors::red, Alignment::center());
      auto build2     = container2->build(ctx);
      EXPECT_TRUE(build2.get() != nullptr);
   }
}
