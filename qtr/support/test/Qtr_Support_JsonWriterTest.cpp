//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Support_JsonWriter.hpp>


#include <gtest/gtest.h>
#include <cstdint>
#include <list>
#include <sstream>


#undef  TESTCASE
#define TESTCASE(name) GTEST_TEST(Qtr_Support_JsonWriterTest, name)

namespace Qtr::Support::JsonWriterTest
{
   TESTCASE(write_list_list)
   {
      std::ostringstream oss;
      JsonWriter         os(oss);
      os << std::list<std::list<std::int8_t>>{{-8, 8}, {42}};
      EXPECT_EQ(oss.str(), "[[-8, 8], [42]]");
   }


   TESTCASE(write_string)
   {
      std::ostringstream oss;
      JsonWriter         os(oss);
      os << std::string(R"(This is "oh)");
      const auto expected = R"("This is \"oh")";
      EXPECT_EQ(oss.str(), expected);
   }


   TESTCASE(write_map)
   {
      using MapType = std::map<std::int32_t, std::int32_t>;
      std::ostringstream oss;
      JsonWriter         os(oss);
      os << MapType{{1, 11}, {2, 22}};
      const auto expected = R"({"1": 11, "2": 22})";
      EXPECT_EQ(oss.str(), expected);
   }


   TESTCASE(write_optional)
   {
      using OptType = std::optional<std::int32_t>;
      {
         std::ostringstream oss;
         JsonWriter         os(oss);
         os << OptType{};
         const auto expected = R"(null)";
         EXPECT_EQ(oss.str(), expected);
      }

      {
         std::ostringstream oss;
         JsonWriter         os(oss);
         os << OptType{42};
         const auto expected = R"(42)";
         EXPECT_EQ(oss.str(), expected);
      }
   }


   TESTCASE(write_manip)
   {
      {
         std::ostringstream oss;
         JsonWriter         os(oss);

         os << std::hex << 0xFF << ' ' << std::dec << 10;
         EXPECT_EQ(oss.str(), "ff 10");
      }

      // test that the correct type is returned from JsonWriter
      {
         std::ostringstream oss;
         JsonWriter         os(oss);

         os << std::hex << std::make_optional(std::uint8_t{0xFF});
         EXPECT_EQ(oss.str(), "ff");
      }
   }
}
