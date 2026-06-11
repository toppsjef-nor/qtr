//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Angle.hpp>
#include <cmath>
#include <cstdlib>

namespace Qtr
{
   constexpr Angle
   Angle::fromRad(double rad)
   {
      return Angle{rad};
   }

   constexpr Angle
   Angle::fromDeg(double deg)
   {
      return Angle{deg * pi / 180};
   }

   constexpr double
   Angle::rad() const
   {
      return m_angleRad;
   }

   constexpr double
   Angle::deg() const
   {
      return m_angleRad * 180 / pi;
   }

   constexpr double
   Angle::radPi() const
   {
      auto _rad = m_angleRad;

      while (_rad >= pi)
      {
         _rad -= 2 * pi;
      }

      while (_rad < -pi)
      {
         _rad += 2 * pi;
      }

      return _rad;
   }

   constexpr double
   Angle::rad2Pi() const
   {
      auto _rad = m_angleRad;

      while (_rad >= 2 * pi)
      {
         _rad -= 2 * pi;
      }

      while (_rad < 0)
      {
         _rad += 2 * pi;
      }

      return _rad;
   }

   constexpr double
   Angle::deg180() const
   {
      return radPi() * 180 / pi;
   }

   constexpr double
   Angle::deg360() const
   {
      return rad2Pi() * 180 / pi;
   }

   constexpr Angle&
   Angle::operator+=(const SweepAngle rhs)
   {
      m_angleRad = normalize2pi(m_angleRad + rhs.rad());
      return *this;
   }

   constexpr Angle&
   Angle::operator-=(const SweepAngle rhs)
   {
      m_angleRad = normalize2pi(m_angleRad - rhs.rad());
      return *this;
   }

   constexpr Angle
   Angle::operator+(const SweepAngle rhs) const
   {
      return Angle{*this} += rhs;
   }

   constexpr Angle
   Angle::operator-(const SweepAngle rhs) const
   {
      return Angle{*this} -= rhs;
   }

   inline double
   Angle::cos() const
   {
      return std::cos(m_angleRad);
   }

   inline double
   Angle::sin() const
   {
      return std::sin(m_angleRad);
   }

   inline double
   Angle::tan() const
   {
      return std::tan(m_angleRad);
   }

   constexpr SweepAngle
   Angle::toSweepAngle() const
   {
      return SweepAngle::fromRad(m_angleRad);
   }

   inline bool
   Angle::operator==(const Angle& rhs) const
   {
      auto diff = std::fabs(rhs.rad() - rad());
      if (diff >= pi)
      {
         diff -= 2*pi;
      }

      return std::fabs(diff) <= 1e-5;
   }


   inline bool
   Angle::operator!=(const Angle& rhs) const
   {
      return !operator==(rhs);
   }


   constexpr Angle::Angle(double rad)
      : m_angleRad{normalize2pi(rad)}
   {
   }

   constexpr double
   Angle::normalize2pi(double angleRad)
   {
      while (angleRad >= 2 * pi)
      {
         angleRad -= 2 * pi;
      }

      while (angleRad < 0)
      {
         angleRad += 2 * pi;
      }

      return angleRad;
   }

   inline std::ostream&
   operator<<(std::ostream& os, const Angle& value)
   {
      return os << R"({"deg":)" << value.deg() << '}';
   }
}
