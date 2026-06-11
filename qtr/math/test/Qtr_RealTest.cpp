//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Real.hpp>

#include <gtest/gtest.h>


#undef TESTCASE
#define TESTCASE(name) GTEST_TEST(Qtr_RealTest, name)

namespace Qtr::RealTest
{
   TESTCASE(operator_star)
   {
      {
         const auto value = Real{};
         EXPECT_FLOAT_EQ(*value, 0.0);
      }
      {
         const auto value = Real{5.0};
         EXPECT_FLOAT_EQ(*value, 5.0);
      }

      // mutable
      {
         auto value = Real{5.0};
         *value     = 6;
         EXPECT_FLOAT_EQ(*value, 6);
      }
   }

   TESTCASE(value)
   {
      {
         const auto value = Real{};
         EXPECT_FLOAT_EQ(value.value(), 0.0);
      }
      {
         const auto value = Real{5.0};
         EXPECT_FLOAT_EQ(value.value(), 5.0);
      }

      // mutable
      {
         auto value    = Real{5.0};
         value.value() = 6;
         EXPECT_FLOAT_EQ(value.value(), 6);
      }
   }

   TESTCASE(logic_operators)
   {
      {
         EXPECT_TRUE(Real{} == Real{});
         EXPECT_TRUE(Real{} <= Real{});
         EXPECT_TRUE(Real{} >= Real{});
         EXPECT_FALSE(Real{} < Real{});
         EXPECT_FALSE(Real{} > Real{});
         EXPECT_FALSE(Real{} != Real{});
      }

      {
         // test near
         const auto r0 = Real{5.0};
         const auto r1 = Real{5.0 + (Real{}.resolution / 2)};

         EXPECT_TRUE(r0 == r1);
         EXPECT_TRUE(r0 <= r1);
         EXPECT_TRUE(r0 >= r1);
         EXPECT_FALSE(r0 < r1);
         EXPECT_FALSE(r0 > r1);
         EXPECT_FALSE(r0 != r1);
      }

      {
         // test far
         const auto r0 = Real{5.0};
         const auto r1 = Real{5 + (Real{}.resolution * 2)};

         EXPECT_FALSE(r0 == r1);
         EXPECT_TRUE(r0 <= r1);
         EXPECT_FALSE(r0 >= r1);
         EXPECT_TRUE(r0 < r1);
         EXPECT_FALSE(r0 > r1);
         EXPECT_TRUE(r0 != r1);
      }
   }
}
