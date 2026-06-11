//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <cmath>
#include <compare>
#include <limits>
#include <ostream>

namespace Qtr
{
   template <std::floating_point T = double>
   class Real
   {
    public:
      constexpr Real() = default;
      constexpr Real(T);

      constexpr T&       operator*();
      constexpr const T& operator*() const;

      constexpr T&       value();
      constexpr const T& value() const;

      constexpr bool operator==(const Real&) const;
      constexpr bool operator!=(const Real&) const;
      constexpr auto operator<=>(const Real&) const -> std::weak_ordering;

      static constexpr double resolution = 0.0001;

    private:
      T m_value{};
   };

   template <typename T>
   std::ostream& operator<<(std::ostream&, const Real<T>&);
}

#include <Qtr_Real.ipp>
