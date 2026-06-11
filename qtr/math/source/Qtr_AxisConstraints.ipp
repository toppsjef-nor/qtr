//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <algorithm>

namespace Qtr
{
   inline AxisConstraints::AxisConstraints(const std::int32_t min, const std::int32_t max)
      : m_min{min}
      , m_max{max}
   {
   }

   inline void
   AxisConstraints::setMax(const std::int32_t value)
   {
      m_max = value;
      m_min = std::min(m_min, m_max);
   }

   inline void
   AxisConstraints::setMin(const std::int32_t value)
   {
      m_min = value;
      m_max = std::max(m_min, m_max);
   }

   inline std::int32_t
   AxisConstraints::min() const
   {
      return m_min;
   }

   inline std::int32_t
   AxisConstraints::max() const
   {
      return m_max;
   }

   inline bool
   AxisConstraints::isInfinite() const
   {
      return m_max == INT32_MAX;
   }

   inline bool
   AxisConstraints::isBounded() const
   {
      return !isInfinite();
   }

   inline bool
   AxisConstraints::isTight() const
   {
      return m_max == m_min;
   }

   inline AxisConstraints
   AxisConstraints::intersection(const AxisConstraints& other) const
   {
      return AxisConstraints(std::max(m_min, other.m_min), std::min(m_max, other.m_max));
   }

   // flutter constrain
   inline std::int32_t
   AxisConstraints::clamp(const std::int32_t value) const
   {
      return std::clamp(value, m_min, m_max);
   }

   inline bool
   AxisConstraints::operator==(const AxisConstraints& other) const
   {
      return (other.m_min == m_min) && (other.m_max == m_max);
   }

   inline bool
   AxisConstraints::operator!=(const AxisConstraints& other) const
   {
      return !operator==(other);
   }

   inline std::ostream&
   operator<<(std::ostream& os, const AxisConstraints& value)
   {
      os << R"({"min":)" << value.min();
      os << R"(, "max":)" << value.max() << "}";
      return os;
   }
}
