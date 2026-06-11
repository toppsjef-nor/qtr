//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Support_JsonReader.hpp>


#include <cstdint>
#include <gtest/gtest.h>
#include <list>
#include <sstream>

#undef  TESTCASE
#define TESTCASE(name) GTEST_TEST(Qtr_Support_JsonReaderTest, name)

namespace Qtr::Support::JsonReaderTest
{


   TESTCASE(read_char)
   {
      std::istringstream iss("a");
      JsonReader         is(iss);
      auto               target = char{};
      is >> target;
      const auto expected = 'a';
      EXPECT_EQ(target, expected);
   }


   TESTCASE(read_byte)
   {
      std::istringstream iss("0a");
      JsonReader         is(iss);
      auto               target = std::byte{};
      is >> target;
      EXPECT_EQ(std::to_integer<std::uint16_t>(target), 0x0A);
   }


   TESTCASE(read_int8)
   {
      std::istringstream iss("-8");
      JsonReader         is(iss);
      auto               target = std::int8_t{};
      is >> target;
      EXPECT_EQ(target, std::int8_t{-8});
   }


   TESTCASE(read_string)
   {
      std::istringstream iss(R"("What \"is this")");
      JsonReader         is(iss);
      auto               target = std::string{};
      is >> target;
      EXPECT_EQ(target, R"(What "is this)");
   }


   TESTCASE(read_duration)
   {
      std::istringstream iss(R"(12.003)");
      JsonReader         is(iss);
      auto               target = std::chrono::milliseconds{};
      is >> target;
      EXPECT_EQ(target, std::chrono::milliseconds{12003}) << target.count();
   }


   TESTCASE(read_array_array)
   {
      using Array  = std::array<std::int16_t, 3>;
      using AArray = std::array<Array, 2>;
      std::istringstream iss(R"([[1, 2, 3] ,[4,5,6]]")");
      JsonReader         is(iss);
      auto               target = AArray{};
      is >> target;
      const auto expected = AArray{Array{1, 2, 3}, Array{4, 5, 6}};
      EXPECT_EQ(target, expected);
   }


   TESTCASE(read_map)
   {
      using Map = std::map<std::uint16_t, std::string>;

      std::istringstream iss(R"({"1" : "abc", "2": "def" }")");
      JsonReader         is(iss);
      auto               target = Map{};
      is >> target;
      const auto expected = Map{{1u, "abc"}, {2u, "def"}};
      EXPECT_EQ(target, expected);
   }


   TESTCASE(read_optional)
   {
      using Opt = std::optional<std::int32_t>;

      {
         std::istringstream iss(R"(null)");
         JsonReader         is(iss);
         auto               target = Opt{};
         is >> target;
         EXPECT_FALSE(target.has_value());
      }

      {
         std::istringstream iss(R"(42)");
         JsonReader         is(iss);
         auto               target = Opt{};
         is >> target;
         ASSERT_TRUE(target.has_value());
         EXPECT_EQ(target, 42);
      }
   }
}
