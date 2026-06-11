//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Angle.hpp>

#include <gtest/gtest.h>

#include <sstream>

#undef TESTCASE
#define TESTCASE(name) GTEST_TEST(Qtr_AngleTest, name)

namespace Qtr::AngleTest
{
   TESTCASE(constructor_0)
   {
      constexpr auto angle = Angle{};
      EXPECT_FLOAT_EQ(angle.rad(), 0.0);
   }

   TESTCASE(fromDeg)
   {
      constexpr auto angle = Angle::fromDeg(180);

      EXPECT_FLOAT_EQ(angle.deg(), 180);
   }

   TESTCASE(fromRad)
   {
      constexpr auto angle = Angle::fromRad(1);

      EXPECT_FLOAT_EQ(angle.rad(), 1);
   }

   TESTCASE(test_rad_deg_conversion)
   {
      constexpr auto deg = 123.0;

      EXPECT_FLOAT_EQ(Angle::fromRad(Angle::fromDeg(deg).rad()).deg(), deg);
      EXPECT_EQ(Angle::fromRad(Angle::pi), Angle::fromDeg(180));
   }

   TESTCASE(rad)
   {
      const auto value = 2.0;
      EXPECT_FLOAT_EQ(Angle::fromRad(value).rad(), value);
   }

   TESTCASE(radPi)
   {
      const auto value = -2.0;
      EXPECT_FLOAT_EQ(Angle::fromRad(value).radPi(), value);
      EXPECT_FLOAT_EQ(Angle::fromRad(value + 2 * Angle::pi).radPi(), value);
      EXPECT_FLOAT_EQ(Angle::fromRad(2 + Angle::pi).radPi(), (2 - Angle::pi));
   }

   TESTCASE(rad2Pi)
   {
      const auto value = 1.0;
      EXPECT_FLOAT_EQ(Angle::fromRad(value).rad2Pi(), value);
      EXPECT_FLOAT_EQ(Angle::fromRad(value + 2 * Angle::pi).rad2Pi(), value);
      EXPECT_FLOAT_EQ(Angle::fromRad(2 - Angle::pi).rad2Pi(), (2 + Angle::pi));
   }

   TESTCASE(deg180)
   {
      const auto value = -20.0;
      EXPECT_NEAR(Angle::fromDeg(value).deg180(), value, 1e-3);
      EXPECT_NEAR(Angle::fromDeg(value + 360).deg180(), value, 1e-3);
      EXPECT_NEAR(Angle::fromDeg(2 + 180).deg180(), (2 - 180), 1e-3);
   }

   TESTCASE(deg360)
   {
      const auto value = 1.0;
      EXPECT_FLOAT_EQ(Angle::fromDeg(value).deg360(), value);
      EXPECT_FLOAT_EQ(Angle::fromDeg(value + 360).deg360(), value);
      EXPECT_FLOAT_EQ(Angle::fromDeg(2 - 180).deg360(), (2 + 180));
   }

   TESTCASE(operator_plus_assign)
   {
      auto source = Angle::fromDeg(20);
      source += SweepAngle::fromDeg(350);
      EXPECT_EQ(source, Angle::fromDeg(10));
   }

   TESTCASE(operator_minus_assign)
   {
      auto source = Angle::fromDeg(20);
      source -= SweepAngle::fromDeg(350);
      EXPECT_EQ(source, Angle::fromDeg(30));
   }

   TESTCASE(cos)
   {
      EXPECT_NEAR(Angle{}.cos(), 1, 1e-3);
      EXPECT_NEAR(Angle::fromDeg(90).cos(), 0, 1e-3);
      EXPECT_NEAR(Angle::fromDeg(180).cos(), -1, 1e-3);
   }

   TESTCASE(sin)
   {
      EXPECT_NEAR(Angle{}.sin(), 0, 1e-3);
      EXPECT_NEAR(Angle::fromDeg(90).sin(), 1, 1e-3);
      EXPECT_NEAR(Angle::fromDeg(180).sin(), 0, 1e-3);
      EXPECT_NEAR(Angle::fromDeg(-90).sin(), -1, 1e-3);
   }

   TESTCASE(operator_ostream)
   {
      std::ostringstream os;
      const auto         source = Angle::fromDeg(45);
      os << source;

      const auto expected = R"({"deg":45})";

      EXPECT_EQ(os.str(), expected);
   }
}
