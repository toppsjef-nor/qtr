//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//

namespace Qtr
{
   template <std::floating_point T>
   constexpr Real<T>::Real(const T value)
      : m_value{value}
   {
   }


   template <std::floating_point T>
   constexpr T&
   Real<T>::operator*()
   {
      return m_value;
   }

   template <std::floating_point T>
   constexpr const T&
   Real<T>::operator*() const
   {
      return m_value;
   }


   template <std::floating_point T>
   constexpr T&
   Real<T>::value()
   {
      return m_value;
   }

   template <std::floating_point T>
   constexpr const T&
   Real<T>::value() const
   {
      return m_value;
   }

   template <std::floating_point T>
   constexpr bool
   Real<T>::operator==(const Real& other) const
   {
      return std::abs(other.m_value - m_value) <= resolution;
   }

   template <std::floating_point T>
   constexpr bool
   Real<T>::operator!=(const Real& other) const
   {
      return !operator==(other);
   }

   template <std::floating_point T>
   constexpr std::weak_ordering
   Real<T>::operator<=>(const Real& other) const
   {
      if (std::abs(other.m_value - m_value) <= resolution)
      {
         return std::weak_ordering::equivalent;
      }

      if (m_value < other.m_value)
      {
         return std::weak_ordering::less;
      }

      return std::weak_ordering::greater;
   }

   template <std::floating_point T>
   inline std::ostream&
   operator<<(std::ostream& os, const Real<T>& value)
   {
      return os << value.value();
   }
}
