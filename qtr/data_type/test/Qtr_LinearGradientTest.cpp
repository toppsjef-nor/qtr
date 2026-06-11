//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_LinearGradient.hpp>

#include <gtest/gtest.h>

#include <sstream>

#undef TESTCASE
#define TESTCASE(name) GTEST_TEST(Qtr_LinearGradientTest, name)

namespace Qtr::LinearGradientTest
{
   TESTCASE(getColor)
   {
      const auto startColor = Colors::red;
      const auto stopColor  = Colors::blue;

      // single color
      {
         const auto value = LinearGradient{startColor};
         EXPECT_EQ(value.getColor(0.2), startColor);
      }

      // two colors
      {
         const auto value = LinearGradient{startColor, stopColor};
         EXPECT_EQ(value.getColor(0.2), lint(startColor, stopColor, 0.2));
      }
   }

   TESTCASE(operator_ostream)
   {
      const auto         source = LinearGradient{Color{1, 2, 3}, Color{7, 8, 9}};
      std::ostringstream expected;
      expected << R"({"startColor":)" << Color{1, 2, 3};
      expected << R"(, "stopColor":)" << Color{7, 8, 9} << '}';
      std::ostringstream os;
      os << source;

      EXPECT_EQ(os.str(), expected.str());
   }
}
