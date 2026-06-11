//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Focus_Manager.hpp>


#include <gtest/gtest.h>


namespace Qtr::Focus::ManagerTests
{
   GTEST_TEST(Qtr_Focus_ManagerTest, instance)
   {
      const auto* manager1 = &Manager<int>::instance();
      const auto* manager2 = &Manager<int>::instance();

      EXPECT_TRUE(manager1 != nullptr);
      EXPECT_TRUE(manager1 == manager2);
   }
}
