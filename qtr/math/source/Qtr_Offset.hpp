//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Angle.hpp>
#include <Qtr_Size.hpp>

#include <compare>
#include <ostream>

namespace Qtr
{
   class Offset
   {
    public:
      constexpr Offset() noexcept = default;
      constexpr Offset(std::int32_t x, std::int32_t y) noexcept;

      static Offset           fromDirection(Angle, double distance);
      constexpr static Offset round(double x, double y);

      constexpr std::int32_t x() const noexcept;
      constexpr std::int32_t y() const noexcept;

      constexpr Offset& operator+=(const Offset&) noexcept;
      constexpr Offset& operator-=(const Offset&) noexcept;
      Offset&           operator*=(double factor) noexcept;
      constexpr Offset& operator+=(const Size&) noexcept;
      constexpr Offset& operator-=(const Size&) noexcept;

      constexpr Offset operator+(const Offset&) const noexcept;
      constexpr Offset operator-(const Offset&) const noexcept;
      Offset           operator*(double factor) const noexcept;
      constexpr Offset operator+(const Size&) const noexcept;
      constexpr Offset operator-(const Size&) const noexcept;

      constexpr Offset operator-() const noexcept;

      constexpr auto operator<=>(const Offset&) const = default;

    private:
      std::int32_t m_x{};
      std::int32_t m_y{};
   };

   std::ostream& operator<<(std::ostream&, const Offset&);
}

#include <Qtr_Offset.ipp>
