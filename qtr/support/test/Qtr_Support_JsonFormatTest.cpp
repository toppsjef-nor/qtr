//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Support_JsonFormat.hpp>

#include <chrono>
#include <cstdint>
#include <gtest/gtest.h>
#include <list>
#include <map>
#include <sstream>
#include <string>


#undef  TESTCASE
#define TESTCASE(name) GTEST_TEST(Qtr_Support_JsonFormatTest, name)

namespace Qtr::Support::JsonFormatTest
{
   TESTCASE(write_stdint)
   {
      {
         std::ostringstream os;
         JsonFormat::write(os, std::int8_t{-8});
         EXPECT_EQ(os.str(), "-8");
      }
      {
         std::ostringstream os;
         JsonFormat::write(os, std::uint8_t{8});
         EXPECT_EQ(os.str(), "8");
      }
   }


   TESTCASE(write_char)
   {
      std::ostringstream os;
      JsonFormat::write(os, 'a');
      EXPECT_EQ(os.str(), "a");
   }


   TESTCASE(write_byte)
   {
      std::ostringstream os;
      JsonFormat::write(os, std::byte{0xA});
      EXPECT_EQ(os.str(), "0a");
   }


   TESTCASE(write_string)
   {
      std::ostringstream os;
      JsonFormat::write(os, std::string("abc"));
      EXPECT_EQ(os.str(), R"("abc")");
   }


   TESTCASE(write_map)
   {
      std::ostringstream os;
      JsonFormat::write(os, std::map<std::int32_t, std::int32_t>{{1, 11}, {2, 22}});
      EXPECT_EQ(os.str(), R"({"1": 11, "2": 22})");
   }


   TESTCASE(write_optional)
   {
      {
         std::ostringstream os;
         JsonFormat::write(os, std::optional<std::int32_t>{});
         EXPECT_EQ(os.str(), R"(null)");
      }
      {
         std::ostringstream os;
         JsonFormat::write(os, std::optional<std::int32_t>{42});
         EXPECT_EQ(os.str(), R"(42)");
      }
   }


   TESTCASE(write_vector)
   {
      std::ostringstream os;
      JsonFormat::write(os, std::vector<std::int8_t>{1, 2, 3});
      EXPECT_EQ(os.str(), "[1, 2, 3]");
   }


   TESTCASE(write_duration)
   {
      std::ostringstream os;
      JsonFormat::write(os, std::chrono::milliseconds{12003});
      EXPECT_EQ(os.str(), "12.003");
   }


   TESTCASE(write_list)
   {
      std::ostringstream os;
      JsonFormat::write(os, std::list<std::int8_t>{1, 2, 3});
      EXPECT_EQ(os.str(), "[1, 2, 3]");
   }


   TESTCASE(write_array)
   {
      std::ostringstream os;
      JsonFormat::write(os, std::array<std::int8_t, 3>{1, 2, 3});
      EXPECT_EQ(os.str(), "[1, 2, 3]");
   }


   TESTCASE(write_list_list)
   {
      std::ostringstream os;
      JsonFormat::write(os, std::list<std::list<std::int8_t>>{{1, 2}, {3, 4}});
      EXPECT_EQ(os.str(), "[[1, 2], [3, 4]]");
   }
}
