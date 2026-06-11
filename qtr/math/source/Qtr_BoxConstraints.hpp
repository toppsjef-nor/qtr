//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_AxisConstraints.hpp>
#include <Qtr_Size.hpp>

#include <compare>
#include <cstdint>
#include <ostream>

namespace Qtr
{
   class BoxConstraints
   {
    public:
      BoxConstraints(const AxisConstraints& width, const AxisConstraints& height);
      static BoxConstraints fromMin(std::int32_t minWidth, std::int32_t minHeight);
      static BoxConstraints fromMax(std::int32_t maxWidth, std::int32_t maxHeight);
      static BoxConstraints fromTight(std::int32_t width, std::int32_t height);
      static BoxConstraints fromTight(Size min);

      Size max() const;
      Size min() const;

      AxisConstraints& width();
      AxisConstraints& height();

      const AxisConstraints& width() const;
      const AxisConstraints& height() const;
      Size                   clamp(Size) const;
      BoxConstraints         constrain(const BoxConstraints&) const;

      BoxConstraints& reduceMax(Size);

      bool operator==(const BoxConstraints&) const;
      bool operator!=(const BoxConstraints&) const;
      auto operator<=>(const BoxConstraints&) const = default;

    private:
      AxisConstraints m_width{};
      AxisConstraints m_height{};
   };

   std::ostream& operator<<(std::ostream&, const BoxConstraints&);
}

#include <Qtr_BoxConstraints.ipp>
