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
   class AxisConstraints
   {
    public:
      AxisConstraints(std::int32_t min = 0, std::int32_t max = INT32_MAX);

      void setMax(std::int32_t);
      void setMin(std::int32_t);

      std::int32_t min() const;
      std::int32_t max() const;

      bool isInfinite() const;
      bool isBounded() const;
      bool isTight() const;

      AxisConstraints intersection(const AxisConstraints&) const;
      std::int32_t    clamp(std::int32_t) const;

      bool operator==(const AxisConstraints&) const;
      bool operator!=(const AxisConstraints&) const;
      auto operator<=>(const AxisConstraints&) const = default;

    private:
      std::int32_t m_min{0};
      std::int32_t m_max{INT32_MAX};
   };

   std::ostream& operator<<(std::ostream&, const AxisConstraints&);
}

#include <Qtr_AxisConstraints.ipp>
