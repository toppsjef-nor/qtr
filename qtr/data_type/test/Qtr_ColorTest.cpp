//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Color.hpp>

#include <gtest/gtest.h>

#include <sstream>

#undef TESTCASE
#define TESTCASE(name) GTEST_TEST(Qtr_ColorTest, name)

namespace Qtr::ColorTest
{
   TESTCASE(lint)
   {
      const auto a = Color{10, 20, 30, 40};
      const auto b = Color{110, 120, 130, 140};

      EXPECT_EQ(Qtr::lint(a, b, 0), a);
      EXPECT_EQ(Qtr::lint(a, b, 1), b);
      EXPECT_EQ(Qtr::lint(a, b, 0.5), (Color{60, 70, 80, 90}));
   }

   TESTCASE(logical)
   {
      const auto a = Color{10, 20, 30, 40};
      const auto b = Color{110, 120, 130, 140};

      EXPECT_TRUE(a == a);
      EXPECT_FALSE(a != a);
      EXPECT_FALSE(a < a);
      EXPECT_TRUE(a <= a);
      EXPECT_TRUE(a >= a);
      EXPECT_FALSE(a > a);
   }

   TESTCASE(operator_ostream)
   {
      const auto         source   = Color{10, 20, 30, 40};
      const auto         expected = R"({"red":10, "green":20, "blue":30, "alpha":40})";
      std::ostringstream os;
      os << source;

      EXPECT_EQ(os.str(), expected);
   }
}
