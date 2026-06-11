//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#ifndef QTR_SUPPORT_JSONFORMAT_HPP
#define QTR_SUPPORT_JSONFORMAT_HPP

#include <array>
#include <chrono>
#include <cstddef>
#include <cstdint>
#include <istream>
#include <list>
#include <map>
#include <optional>
#include <ostream>
#include <vector>


namespace Qtr::Support::JsonFormat
{
   // clang-format off
   template <typename T> void write(std::ostream&, const T&);
   template <typename T> void read (std::istream&, T&);

   void write(std::ostream&, const std::byte);
   void read (std::istream&,       std::byte&);

   void write(std::ostream&, const std::int8_t);
   void read (std::istream&,       std::int8_t&);

   void write(std::ostream&, const std::uint8_t);
   void read (std::istream&,       std::uint8_t&);

   template <typename... Args>  void write(std::ostream&, const std::basic_string<Args...>&);
   template <typename... Args>  void read (std::istream&,       std::basic_string<Args...>&);

   template <typename T, std::size_t tSize>  void write(std::ostream&, const std::array<T, tSize>&);
   template <typename T, std::size_t tSize>  void read (std::istream&,       std::array<T, tSize>&);

   template <typename T, typename Period>  void write(std::ostream&, const std::chrono::duration<T,Period>&);
   template <typename T, typename Period>  void read(std::istream&, std::chrono::duration<T, Period>&);

   template <typename... Args> void write(std::ostream&, const std::list<Args...>&);
   template <typename... Args> void read (std::istream&,       std::list<Args...>&);

   template <typename... Args> void write(std::ostream&, const std::vector<Args...>&);
   template <typename... Args> void read (std::istream&,       std::vector<Args...>&);

   template <typename... Args> void write(std::ostream&, const std::map<Args...>&);
   template <typename... Args> void read (std::istream&,       std::map<Args...>&);

   template <typename T> void write(std::ostream&, const std::optional<T>&);
   template <typename T> void read (std::istream&,       std::optional<T>&);

   template <typename T> void writeSequence(std::ostream&, const T&);
   template <typename T> void readSequence (std::istream&,       T&);
   // clang-format on
}

#include <Qtr_Support_JsonFormat.ipp>

#endif
