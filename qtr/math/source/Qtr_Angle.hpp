//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_SweepAngle.hpp>

#include <numbers>
#include <ostream>

namespace Qtr
{
   class Angle
   {
    public:
      static constexpr auto pi = std::numbers::pi;

      constexpr Angle() = default;

      // named Constructors
      constexpr static Angle fromRad(double);
      constexpr static Angle fromDeg(double);

      constexpr double rad() const;
      constexpr double deg() const;

      constexpr double rad2Pi() const;
      constexpr double radPi() const;
      constexpr double deg180() const;
      constexpr double deg360() const;

      constexpr Angle& operator+=(SweepAngle);
      constexpr Angle& operator-=(SweepAngle);

      constexpr Angle operator+(SweepAngle) const;
      constexpr Angle operator-(SweepAngle) const;

      double cos() const;
      double sin() const;
      double tan() const;

      constexpr SweepAngle toSweepAngle() const;

      bool operator==(const Angle&) const;
      bool operator!=(const Angle&) const;

    protected:
      constexpr Angle(double rad);
      static constexpr double normalize2pi(double);

    private:
      double m_angleRad{};
   };

   std::ostream& operator<<(std::ostream&, const Angle&);
}

#include <Qtr_Angle.ipp>
