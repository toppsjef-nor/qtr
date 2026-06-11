//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Offset.hpp>

#include <gtest/gtest.h>
#include <sstream>


#undef TESTCASE
#define TESTCASE(name) GTEST_TEST(Qtr_OffsetTest, name)

namespace Qtr::OffsetTest
{
   TESTCASE(constructor_0)
   {
      constexpr auto offset = Offset{};
      EXPECT_FLOAT_EQ(offset.x(), 0);
      EXPECT_FLOAT_EQ(offset.y(), 0);
   }

   TESTCASE(constructor_2)
   {
      constexpr auto size = Size{1, 2};
      EXPECT_EQ(size.width(), 1);
      EXPECT_EQ(size.height(), 2);
   }

   TESTCASE(height)
   {
      EXPECT_EQ((Size{1, 2}).height(), 2);
   }

   TESTCASE(width)
   {
      EXPECT_EQ((Size{1, 2}).width(), 1);
   }

   TESTCASE(flipped)
   {
      EXPECT_EQ((Size{1, 2}).flipped(), (Size{2, 1}));
   }

   TESTCASE(aspectRatio)
   {
      EXPECT_NEAR((Size{2, 1}).aspectRatio(), 2.0, 1e-3);
   }

   TESTCASE(test_operators_locic)
   {
      const auto value11 = Size{1, 1};
      const auto value12 = Size{1, 2};
      const auto value21 = Size{2, 1};

      EXPECT_TRUE(value12 == value12);
      EXPECT_FALSE(value11 == value12);
      EXPECT_FALSE(value11 == value21);

      EXPECT_FALSE(value12 != value12);
      EXPECT_TRUE(value11 != value12);
      EXPECT_TRUE(value11 != value21);

      EXPECT_FALSE(value12 < value11);
      EXPECT_FALSE(value12 < value12);
      EXPECT_TRUE(value12 < value21);

      EXPECT_FALSE(value12 <= value11);
      EXPECT_TRUE(value12 <= value12);
      EXPECT_TRUE(value12 <= value21);

      EXPECT_TRUE(value12 >= value11);
      EXPECT_TRUE(value12 >= value12);
      EXPECT_FALSE(value12 >= value21);

      EXPECT_TRUE(value12 > value11);
      EXPECT_FALSE(value12 > value12);
      EXPECT_FALSE(value12 > value21);
   }

   TESTCASE(operator_ostream)
   {
      std::ostringstream os;
      const auto         source = Size{2, 3};
      os << source;

      const auto expected = R"({"width":2, "height":3})";

      EXPECT_EQ(os.str(), expected);
   }
}
