//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Offset.hpp>
#include <Qtr_Size.hpp>

#include <compare>
#include <cstdint>
#include <ostream>

namespace Qtr
{
   class Rectangle
   {
    public:
      Rectangle() = default;
      Rectangle(Offset, Size);
      static Rectangle fromLTRB(std::int32_t, std::int32_t, std::int32_t, std::int32_t);

      const Offset offset() const;
      const Size&  size() const;

      std::int32_t left() const;
      std::int32_t top() const;
      std::int32_t right() const;
      std::int32_t bottom() const;

      Offset center() const;

      Offset leftTop() const;
      Offset rightTop() const;
      Offset rightBottom() const;
      Offset leftBottom() const;

      constexpr auto operator<=>(const Rectangle&) const noexcept = default;

    private:
      Offset m_offset{};
      Size   m_size{};
   };

   std::ostream& operator<<(std::ostream&, const Rectangle&);
}

#include <Qtr_Rectangle.ipp>
