//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_BorderSide.hpp>

#include <gtest/gtest.h>
#include <sstream>


namespace Qtr::BorderSideTest
{
   GTEST_TEST(Qtr_BorderSideTest, operator_ostream)
   {
      const auto         color  = Color{11, 22, 33, 44};
      const auto         source = BorderSide{123, color};
      std::ostringstream os;
      os << source;

      std::ostringstream expected{};
      expected << ColorWidthList{{color, 123}};

      EXPECT_EQ(os.str(), expected.str());
   }
}
