//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <cmath>

namespace Qtr
{
   constexpr Offset::Offset(std::int32_t x, std::int32_t y) noexcept
      : m_x{x}
      , m_y{y}
   {
   }

   inline Offset
   Offset::fromDirection(const Angle angle, double distance)
   {
      const auto x = static_cast<std::int32_t>(std::lround(angle.cos() * distance));
      const auto y = static_cast<std::int32_t>(std::lround(angle.sin() * distance));
      return {x, y};
   }

   constexpr Offset
   Offset::round(double x, double y)
   {
      return Offset{static_cast<std::int32_t>(x), static_cast<std::int32_t>(y)};
   }

   constexpr std::int32_t
   Offset::x() const noexcept
   {
      return m_x;
   }

   constexpr std::int32_t
   Offset::y() const noexcept
   {
      return m_y;
   }

   constexpr Offset&
   Offset::operator+=(const Offset& other) noexcept
   {
      m_x += other.m_x;
      m_y += other.m_y;

      return *this;
   }

   constexpr Offset&
   Offset::operator-=(const Offset& other) noexcept
   {
      m_x -= other.m_x;
      m_y -= other.m_y;

      return *this;
   }

   inline Offset&
   Offset::operator*=(const double factor) noexcept
   {
      m_x = static_cast<std::int32_t>(std::lround(m_x * factor));
      m_y = static_cast<std::int32_t>(std::lround(m_y * factor));

      return *this;
   }

   constexpr Offset&
   Offset::operator+=(const Size& size) noexcept
   {
      m_x += size.width();
      m_y += size.height();

      return *this;
   }

   constexpr Offset&
   Offset::operator-=(const Size& size) noexcept
   {
      m_x -= size.width();
      m_y -= size.height();

      return *this;
   }

   // Offset& operator/=(double divisor);

   constexpr Offset
   Offset::operator+(const Offset& other) const noexcept
   {
      return Offset{*this} += other;
   }

   constexpr Offset
   Offset::operator-(const Offset& other) const noexcept
   {
      return Offset{*this} -= other;
   }

   inline Offset
   Offset::operator*(const double factor) const noexcept
   {
      return Offset{*this} *= factor;
   }

   constexpr Offset
   Offset::operator+(const Size& size) const noexcept
   {
      return Offset{*this} += size;
   }

   constexpr Offset
   Offset::operator-(const Size& size) const noexcept
   {
      return Offset{*this} -= size;
   }

   // Offset operator/(double divisor) const;

   constexpr Offset
   Offset::operator-() const noexcept
   {
      return Offset{-m_x, -m_y};
   }
}
