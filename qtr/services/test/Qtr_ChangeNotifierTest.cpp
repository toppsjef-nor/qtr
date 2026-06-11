//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_ChangeNotifier.hpp>

#include <gtest/gtest.h>

namespace Qtr::ChangeNotifierTest
{

   GTEST_TEST(Qtr_ChangeNotifierTest, notifyAll)
   {
      int n = 0;

      auto funcInc1 = [&n](int inc) { n += inc; };
      auto funcInc2 = [&n](int inc) { n += inc * 2; };

      auto notifier = ChangeNotifier<int>{};
      notifier.add(funcInc1);
      notifier.add(funcInc2);

      EXPECT_EQ(n, 0);

      notifier.notifyAll(3);

      EXPECT_EQ(n, (3 * (1 + 2)));
   }

   GTEST_TEST(Qtr_ChangeNotifierTest, remove)
   {
      int n = 0;

      auto funcInc1 = [&n](int inc) { n += inc; };
      auto funcInc2 = [&n](int inc) { n += inc * 2; };

      auto notifier = ChangeNotifier<int>{};

      EXPECT_FALSE(notifier.remove(funcInc1));

      notifier.add(funcInc1);
      notifier.add(funcInc2);
      const bool res = notifier.remove(funcInc2);
      EXPECT_TRUE(res);

      EXPECT_EQ(n, 0);

      notifier.notifyAll(3);

      EXPECT_EQ(n, (3 * 1));
   }
}
