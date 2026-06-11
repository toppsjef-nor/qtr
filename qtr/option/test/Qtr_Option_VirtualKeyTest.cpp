//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Option_VirtualKey.hpp>

#include <gtest/gtest.h>

#include <format>
#include <sstream>

#include <Windows.h>

namespace Qtr::Option::VirtualKeyTest
{
   GTEST_TEST(Qtr_Option_VirtualKeyTest, operator_ostream)
   {
      std::ostringstream os;
      os << VirtualKey::rightControl;

      EXPECT_EQ(os.str(), "VirtualKey::rightControl");
   }
}
