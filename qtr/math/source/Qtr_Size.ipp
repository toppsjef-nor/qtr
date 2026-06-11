//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_utils.hpp>
#include <cfloat>
#include <cmath>

namespace Qtr
{
   constexpr Size
   Size::fromHeight(const std::int32_t height)
   {
      return Size{INT32_MAX, height};
   }

   constexpr Size
   Size::fromRadius(const std::int32_t radius)
   {
      return Size(radius * 2, radius * 2);
   }

   constexpr Size
   Size::fromWidth(const std::int32_t width)
   {
      return Size{width, INT32_MAX};
   }

   constexpr Size
   Size::square(const std::int32_t length)
   {
      return Size(length, length);
   }

   constexpr Size::Size(const std::int32_t width, const std::int32_t height)
      : m_width{width}
      , m_height{height}
   {
   }

   constexpr Size&
   Size::operator+=(const Size& other)
   {
      m_width  = add(m_width, other.m_width);
      m_height = add(m_height, other.m_height);

      return *this;
   }


   constexpr Size&
   Size::operator-=(const Size& other)
   {
      m_width  = sub(m_width, other.m_width);
      m_height = sub(m_height, other.m_height);

      return *this;
   }


   constexpr Size&
   Size::operator*=(const double factor)
   {
      if (m_width != INT32_MAX)
      {
         m_width = static_cast<std::int32_t>(std::lround(m_width * factor));
      }

      if (m_height != INT32_MAX)
      {
         m_height = static_cast<std::int32_t>(std::lround(m_height * factor));
      }

      return *this;
   }

   constexpr Size
   Size::operator+(const Size& other) const
   {
      return Size{*this} += other;
   }

   constexpr Size
   Size::operator-(const Size& other) const
   {
      return Size{*this} -= other;
   }

   constexpr Size
   Size::operator*(const double factor) const
   {
      return Size{*this} *= factor;
   }

   constexpr std::int32_t
   Size::height() const
   {
      return m_height;
   }

   constexpr std::int32_t
   Size::width() const
   {
      return m_width;
   }

   constexpr std::int32_t&
   Size::height()
   {
      return m_height;
   }

   constexpr std::int32_t&
   Size::width()
   {
      return m_width;
   }

   constexpr Size
   Size::flipped() const
   {
      return Size(m_height, m_width);
   }

   constexpr double
   Size::aspectRatio() const
   {
      return double(m_width) / m_height;
   }

   constexpr std::int32_t
   Size::longestSide() const
   {
      return m_width > m_height ? m_width : m_height;
   }

   constexpr std::int32_t
   Size::shortestSide() const
   {
      return m_width < m_height ? m_width : m_height;
   }

   constexpr bool
   Size::isEmpty() const
   {
      return m_height == 0 || m_width == 0;
   }

   inline /*constexpr*/ bool
   Size::isFinite() const
   {
      return !isInfinite();
   }

   inline /*constexpr*/ bool
   Size::isInfinite() const
   {
      return (m_width == INT32_MAX) || (m_height == INT32_MAX);
   }

   inline std::ostream&
   operator<<(std::ostream& os, const Size& size)
   {
      return os << R"({"width":)" << size.width() << R"(, "height":)" << size.height() << "}";
   }
}
