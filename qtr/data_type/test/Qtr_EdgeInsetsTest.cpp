//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_EdgeInsets.hpp>

#include <gtest/gtest.h>

#include <sstream>


namespace Qtr::EdgeInsetsTest
{
   GTEST_TEST(Qtr_EdgeInsetsTest, operator_ostream)
   {
      const auto source = EdgeInsets{1, 2, 3, 4};

      std::ostringstream os;
      os << source;

      const char* expected = R"({"left":1, "top":2, "right":3, "bottom":4})";

      EXPECT_EQ(os.str(), expected);
   }
}
