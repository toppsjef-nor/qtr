//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Offset.hpp>
#include <Qtr_Rectangle.hpp>
#include <Qtr_Size.hpp>

#include <compare>
#include <cstdint>
#include <ostream>

namespace Qtr
{
   class RRectangle
   {
    public:
      RRectangle() = default;
      RRectangle(Offset, Size, double cornerRadius);
      RRectangle(const Rectangle&, double cornerRadius);
      static RRectangle fromRadius(const Rectangle&, double cornerRadius);

      const Offset offset() const;
      const Size&  size() const;

      const Rectangle& rectangle() const;

      double cornerRadius() const;

      constexpr auto operator<=>(const RRectangle&) const noexcept = default;

    private:
      Rectangle m_rectangle{};
      double    m_cornerRadius{0};
   };

   std::ostream& operator<<(std::ostream&, const RRectangle&);
}

#include <Qtr_RRectangle.ipp>
