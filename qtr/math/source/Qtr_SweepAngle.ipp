//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//

namespace Qtr
{
   constexpr SweepAngle
   SweepAngle::fromRad(const double value)
   {
      return SweepAngle{value};
   }

   constexpr SweepAngle
   SweepAngle::fromDeg(const double value)
   {
      return SweepAngle{value * pi / 180};
   }

   constexpr double
   SweepAngle::rad() const
   {
      return m_angleRad;
   }

   constexpr double
   SweepAngle::deg() const
   {
      return m_angleRad * 180 / pi;
   }

   constexpr SweepAngle
   SweepAngle::operator-() const
   {
      return SweepAngle{-m_angleRad};
   }

   constexpr SweepAngle&
   SweepAngle::operator+=(const SweepAngle& rhs)
   {
      m_angleRad += rhs.m_angleRad;
      return *this;
   }

   constexpr SweepAngle&
   SweepAngle::operator-=(const SweepAngle& rhs)
   {
      m_angleRad -= rhs.m_angleRad;
      return *this;
   }

   constexpr SweepAngle&
   SweepAngle::operator*=(const double factor)
   {
      m_angleRad *= factor;
      return *this;
   }

   constexpr SweepAngle&
   SweepAngle::operator/=(const double divisor)
   {
      m_angleRad /= divisor;
      return *this;
   }

   constexpr SweepAngle
   SweepAngle::operator+(const SweepAngle& rhs) const
   {
      return SweepAngle{*this} += rhs;
   }

   constexpr SweepAngle
   SweepAngle::operator-(const SweepAngle& rhs) const
   {
      return SweepAngle{*this} -= rhs;
   }

   constexpr SweepAngle
   SweepAngle::operator*(const double factor) const
   {
      return SweepAngle{*this} *= factor;
   }

   constexpr SweepAngle
   SweepAngle::operator/(const double divisor) const
   {
      return SweepAngle{*this} /= divisor;
   }

   constexpr bool
   SweepAngle::operator>(const SweepAngle& value) const
   {
      return m_angleRad > value.m_angleRad;
   }

   constexpr bool
   SweepAngle::operator>=(const SweepAngle& value) const
   {
      return m_angleRad >= value.m_angleRad;
   }

   constexpr bool
   SweepAngle::operator<(const SweepAngle& value) const
   {
      return m_angleRad < value.m_angleRad;
   }

   constexpr bool
   SweepAngle::operator<=(const SweepAngle& value) const
   {
      return m_angleRad <= value.m_angleRad;
   }

   constexpr bool
   SweepAngle::operator==(const SweepAngle& rhs) const
   {
      const auto diff = rhs.m_angleRad - m_angleRad;

      return (diff < 1e-5) && (diff > -1e-5);
   }

   constexpr bool
   SweepAngle::operator!=(const SweepAngle& rhs) const
   {
      return !operator==(rhs);
   }

   constexpr SweepAngle::SweepAngle(const double rad)
      : m_angleRad{rad}
   {
   }

   inline std::ostream&
   operator<<(std::ostream& os, const SweepAngle& value)
   {
      return os << R"({"deg":)" << value.deg() << '}';
   }
}
