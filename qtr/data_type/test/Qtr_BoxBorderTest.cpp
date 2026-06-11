//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_BoxBorder.hpp>


#include <Qtr_BorderSide.hpp>

#include <gtest/gtest.h>

#include <sstream>


namespace Qtr::BoxBorderTest
{
   GTEST_TEST(Qtr_BoxBorderTest, operator_ostream)
   {
      const auto left   = BorderSide(1, Color{1, 1, 1});
      const auto top    = BorderSide(2, Color{2, 2, 2});
      const auto right  = BorderSide(3, Color{3, 3, 3});
      const auto bottom = BorderSide(4, Color{4, 4, 4});

      const auto source = BoxBorder{left, top, right, bottom};

      std::ostringstream os;
      os << source;

      std::ostringstream expected;
      expected << R"({"left":)" << left;
      expected << R"(, "top":)" << top;
      expected << R"(, "right":)" << right;
      expected << R"(, "bottom":)" << bottom;
      expected << R"(, "radius":null})";

      EXPECT_EQ(os.str(), expected.str());
   }
}
