//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_SweepAngle.hpp>

#include <gtest/gtest.h>

#include <sstream>


#undef TESTCASE
#define TESTCASE(name) GTEST_TEST(Qtr_SweepAngleTest, name)

namespace Qtr::SweepAngleTest
{
   TESTCASE(constructor_0)
   {
      constexpr auto angle = SweepAngle{};
      EXPECT_FLOAT_EQ(angle.rad(), 0.0);
   }


   TESTCASE(fromDeg)
   {
      constexpr auto angle = SweepAngle::fromDeg(180);

      EXPECT_FLOAT_EQ(angle.deg(), 180);
   }

   TESTCASE(fromRad)
   {
      constexpr auto angle = SweepAngle::fromRad(1);

      EXPECT_FLOAT_EQ(angle.rad(), 1);
   }

   TESTCASE(test_rad_deg_conversion)
   {
      constexpr auto deg = 123.0;

      EXPECT_EQ(SweepAngle::fromDeg(SweepAngle::fromRad(SweepAngle::pi).deg()), SweepAngle::fromDeg(180));
      EXPECT_EQ(SweepAngle::fromRad(SweepAngle::fromDeg(180).rad()), SweepAngle::fromDeg(180));
   }

   TESTCASE(rad)
   {
      const auto value = 2.0;
      EXPECT_FLOAT_EQ(SweepAngle::fromRad(value).rad(), value);
   }

   TESTCASE(deg)
   {
      const auto value = 2.0;
      EXPECT_FLOAT_EQ(SweepAngle::fromDeg(value).deg(), value);
   }

   TESTCASE(operator_plus_assign)
   {
      auto source = SweepAngle::fromDeg(20);
      source += SweepAngle::fromDeg(350);
      EXPECT_EQ(source, SweepAngle::fromDeg(370));
   }

   TESTCASE(operator_minus_assign)
   {
      auto source = SweepAngle::fromDeg(20);
      source -= SweepAngle::fromDeg(350);
      EXPECT_EQ(source, SweepAngle::fromDeg(-330));
   }

   TESTCASE(operator_ostream)
   {
      std::ostringstream os;
      const auto         source = SweepAngle::fromDeg(45);
      os << source;

      const auto expected = R"({"deg":45})";

      EXPECT_EQ(os.str(), expected);
   }
}
