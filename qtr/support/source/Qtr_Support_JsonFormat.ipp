//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//

#include <cmath>
#include <iomanip>
#include <map>
#include <optional>
#include <ostream>
#include <sstream>
#include <vector>

template <typename T>
void
Qtr_Support_JsonFormat_read(std::istream& is, T& value)
{
   is >> value;
}

template <typename T>
void
Qtr_Support_JsonFormat_write(std::ostream& os, const T& value)
{
   os << value;
}

namespace Qtr::Support::JsonFormat
{
   template <typename T>
   inline void
   write(std::ostream& os, const T& value)
   {
      Qtr_Support_JsonFormat_write(os, value);
   }


   template <typename T>
   inline void
   read(std::istream& is, T& value)
   {
      Qtr_Support_JsonFormat_read(is, value);
   }


   inline void
   write(std::ostream& os, const std::byte value)
   {
      const auto oldFlags = os.flags();
      os << std::hex << std::setfill('0') << std::setw(2) << std::to_integer<std::uint16_t>(value);
      os.flags(oldFlags);
   }

   inline void
   read(std::istream& is, std::byte& value)
   {
      const auto oldFlags = is.flags();
      is >> std::hex;
      auto tmp = std::uint16_t{};
      is >> tmp;
      value = std::byte(tmp);
      is.flags(oldFlags);
   }


   inline void
   write(std::ostream& os, const std::int8_t value)
   {
      write(os, static_cast<std::int16_t>(value));
   }


   inline void
   read(std::istream& is, std::int8_t& value)
   {
      auto tmp = std::int16_t{};
      is >> tmp;
      value = static_cast<std::int8_t>(tmp);
   }


   inline void
   write(std::ostream& os, const std::uint8_t value)
   {
      write(os, static_cast<std::uint16_t>(value));
   }

   inline void
   read(std::istream& is, std::uint8_t& value)
   {
      auto tmp = std::uint16_t{};
      is >> tmp;
      value = static_cast<std::uint8_t>(tmp);
   }


   template <typename... Args>
   inline void
   write(std::ostream& os, const std::basic_string<Args...>& value)
   {
      os << '"';
      for (const auto v : value)
      {
         if (v == '"')
         {
            os << '\\';
         }
         os << v;
      }
      os << '"';
   }

   template <typename... Args>
   void
   read(std::istream& is, std::basic_string<Args...>& target)
   {
      target.clear();
      is.get(); // strip "
      for (char c = is.get(); c != '"'; c = is.get())
      {
         if (c == '\\')
         {
            c = is.get();
         }
         target += c;
      }
   }


   template <typename T, std::size_t tSize>
   inline void
   write(std::ostream& os, const std::array<T, tSize>& value)
   {
      writeSequence(os, value);
   }

   template <typename T, std::size_t tSize>
   inline void
   read(std::istream& is, std::array<T, tSize>& value)
   {
      char c;
      is >> c // [
         >> std::ws;
      read(is, value[0]);
      for (auto i = 1u; i < value.size(); ++i)
      {
         is >> std::ws >> c // ,
            >> std::ws;
         read(is, value[i]);
      }
      is >> std::ws >> c; // ]
   }

   template <typename T, typename Period>
   void
   write(std::ostream& os, const std::chrono::duration<T, Period>& value)
   {
      const auto seconds = std::chrono::duration_cast<std::chrono::seconds>(value);
      const auto msec    = std::chrono::duration_cast<std::chrono::milliseconds>(value - seconds);

      std::ostringstream os2{};
      os2 << seconds.count() << '.' << std::setfill('0') << std::setw(3) << std::right << msec.count();
      os << os2.str();
   }

   template <typename T, typename Period>
   void
   read(std::istream& is, std::chrono::duration<T, Period>& value)
   {
      auto seconds = 0.0;
      is >> seconds;

      const auto mseconds = std::chrono::milliseconds{std::lround(seconds * 1000)};
      value               = std::chrono::duration_cast<std::chrono::duration<T, Period>>(mseconds);
   }

   template <typename... Args>
   void
   write(std::ostream& os, const std::list<Args...>& value)
   {
      writeSequence(os, value);
   }


   template <typename... Args>
   void
   read(std::istream& is, std::list<Args...>& value)
   {
      value.clear();
      readSequence(is, value);
   }

   template <typename... Args>
   void
   write(std::ostream& os, const std::vector<Args...>& value)
   {
      writeSequence(os, value);
   }


   template <typename... Args>
   void
   read(std::istream& is, std::vector<Args...>& value)
   {
      value.clear();
      readSequence(is, value);
   }


   template <typename... Args>
   void
   write(std::ostream& os, const std::map<Args...>& value)
   {
      bool first = true;
      os << '{';
      for (const auto& [key, val] : value)
      {
         if (!first)
         {
            os << ", ";
         }
         os << '"';
         write(os, key);
         os << R"(": )";
         write(os, val);
         first = false;
      }
      os << '}';
   }

   template <typename... Args>
   void
   read(std::istream& is, std::map<Args...>& target)
   {
      using Key   = typename std::map<Args...>::key_type;
      using Value = typename std::map<Args...>::mapped_type;

      bool first = true;
      char c;
      is >> std::ws >> c; // '{';
      for (is >> std::ws; is.peek() != '}'; is >> std::ws)
      {
         is.get(); // "
         Key key{};
         read(is, key);
         is.get(); // "
         is >> std::ws;
         is.get(); // :
         is >> std::ws;

         Value value{};
         read(is, value);
         is >> std::ws;

         target[key] = value;

         if (is.peek() != '}')
         {
            is.get(); // ,
         }
      }
   }

   template <typename T>
   void
   write(std::ostream& os, const std::optional<T>& value)
   {
      if (value.has_value())
      {
         write(os, *value);
      }
      else
      {
         write(os, "null");
      }
   }

   template <typename T>
   void
   read(std::istream& is, std::optional<T>& value)
   {
      is >> std::ws;
      if (is.peek() == 'n')
      {
         auto null = std::array<char, 4>();
         null[0]   = is.get();
         null[1]   = is.get();
         null[2]   = is.get();
         null[3]   = is.get();
         if (null != std::array<char, 4>{'n', 'u', 'l', 'l'})
         {
            is.putback(null[3]);
            is.putback(null[2]);
            is.putback(null[1]);
            is.putback(null[0]);
            value.emplace();
            read(is, *value);
            return;
         }
         value.reset();
      }
      else
      {
         value.emplace();
         read(is, *value);
      }
   }

   template <typename T>
   void
   writeSequence(std::ostream& os, const T& value)
   {
      bool first = true;
      os << '[';
      for (const auto& element : value)
      {
         if (!first)
         {
            os << ", ";
         }

         write(os, element);
         first = false;
      }
      os << ']';
   }

   template <typename T>
   void
   readSequence(std::istream& is, T& value)
   {
      char c{};
      is >> c >> std::ws; // [
      while (is.peek() != ']')
      {
         value.resize(value.size() + 1u);
         read(is, value.back());
         is >> std::ws;
         if (is.peek() != ']')
         {
            is.get(); // ,
            is >> std::ws;
         }
         else
         {
            is.get(); //]
            is >> std::ws;
            return;
         }
      }
   }
}
