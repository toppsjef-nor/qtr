//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_KeyEvent.hpp>

#include <gtest/gtest.h>
#include <sstream>


namespace Qtr::KeyEventTest
{

   GTEST_TEST(Qtr_KeyEventTest, operator_ostream)
   {
      {
         std::ostringstream os{};
         os << KeyEvent{'.'};

         EXPECT_EQ(os.str(), R"({"ascii":., "push":0, "timeStamp":0.000})");
      }

      {
         std::ostringstream os{};
         os << KeyEvent{'x', true, std::chrono::seconds{1}};

         EXPECT_EQ(os.str(), R"({"ascii":x, "push":1, "timeStamp":1.000})");
      }
   }
}
