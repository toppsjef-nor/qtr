//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <numbers>
#include <ostream>

namespace Qtr
{
   class SweepAngle
   {
    public:
      static constexpr auto pi = std::numbers::pi;

      constexpr SweepAngle() = default;

      // named Constructors
      constexpr static SweepAngle fromRad(double);
      constexpr static SweepAngle fromDeg(double);

      constexpr double rad() const;
      constexpr double deg() const;

      constexpr SweepAngle operator-() const;

      constexpr SweepAngle& operator+=(const SweepAngle&);
      constexpr SweepAngle& operator-=(const SweepAngle&);
      constexpr SweepAngle& operator*=(double factor);
      constexpr SweepAngle& operator/=(double divisor);

      constexpr SweepAngle operator+(const SweepAngle&) const;
      constexpr SweepAngle operator-(const SweepAngle&) const;
      constexpr SweepAngle operator*(double factor) const;
      constexpr SweepAngle operator/(double divisor) const;

      constexpr bool operator>(const SweepAngle&) const;
      constexpr bool operator>=(const SweepAngle&) const;
      constexpr bool operator<(const SweepAngle&) const;
      constexpr bool operator<=(const SweepAngle&) const;
      constexpr bool operator==(const SweepAngle&) const;
      constexpr bool operator!=(const SweepAngle&) const;

    protected:
      constexpr SweepAngle(double rad);

    private:
      double m_angleRad{};
   };

   std::ostream& operator<<(std::ostream&, const SweepAngle&);
}

#include <Qtr_SweepAngle.ipp>
