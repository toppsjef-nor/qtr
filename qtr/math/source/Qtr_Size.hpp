//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <compare>
#include <cstdint>
#include <ostream>

namespace Qtr
{
   class Size
   {
    public:
      // named Constructors
      constexpr static Size fromHeight(std::int32_t height);
      constexpr static Size fromRadius(std::int32_t radius);
      constexpr static Size fromWidth(std::int32_t width);
      constexpr static Size square(std::int32_t length);

      Size() = default;
      constexpr Size(std::int32_t width, std::int32_t height);

      // additional
      constexpr Size& operator+=(const Size&);
      constexpr Size& operator-=(const Size&);
      constexpr Size& operator*=(double);
      constexpr Size  operator+(const Size&) const;
      constexpr Size  operator-(const Size&) const;
      constexpr Size  operator*(double) const;

      constexpr std::int32_t height() const;
      constexpr std::int32_t width() const;

      constexpr std::int32_t& height();
      constexpr std::int32_t& width();

      constexpr Size flipped() const;

      constexpr double       aspectRatio() const;
      constexpr std::int32_t longestSide() const;
      constexpr std::int32_t shortestSide() const;

      constexpr bool     isEmpty() const;
      /*constexpr*/ bool isFinite() const;
      /*constexpr*/ bool isInfinite() const;

      constexpr auto operator<=>(const Size&) const = default;

    private:
      std::int32_t m_width{};
      std::int32_t m_height{};
   };

   std::ostream& operator<<(std::ostream&, const Size&);
}

#include <Qtr_Size.ipp>
