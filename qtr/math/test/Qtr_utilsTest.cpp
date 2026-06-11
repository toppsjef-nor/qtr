//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_utils.hpp>

#include <gtest/gtest.h>

#include <cfloat>

#undef TESTCASE
#define TESTCASE(name) GTEST_TEST(Qtr_utilsTest, name)

namespace Qtr::utilsTest
{
   TESTCASE(add)
   {
      EXPECT_FLOAT_EQ(Qtr::add(DBL_MAX, DBL_MAX), DBL_MAX);
      EXPECT_FLOAT_EQ(Qtr::add(0, DBL_MAX), DBL_MAX);
      EXPECT_FLOAT_EQ(Qtr::add(DBL_MAX, 0), DBL_MAX);
      EXPECT_FLOAT_EQ(Qtr::add(1, 2), 3);
   }

   TESTCASE(sub)
   {
      EXPECT_FLOAT_EQ(Qtr::sub(DBL_MAX, DBL_MAX), 0);
      EXPECT_FLOAT_EQ(Qtr::sub(0, DBL_MAX), 0);
      EXPECT_FLOAT_EQ(Qtr::sub(DBL_MAX, 0), DBL_MAX);
      EXPECT_FLOAT_EQ(Qtr::sub(2, 1), 1);
   }

   TESTCASE(near)
   {
      EXPECT_TRUE(Qtr::near(DBL_MAX, DBL_MAX));
      EXPECT_FALSE(Qtr::near(2, 3, 0.5));
      EXPECT_FALSE(Qtr::near(3, 2, 0.5));
      EXPECT_TRUE(Qtr::near(2, 3, 1.1));
      EXPECT_TRUE(Qtr::near(3, 2, 1.1));
   }
}
