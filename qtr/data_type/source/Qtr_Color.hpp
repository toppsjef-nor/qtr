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
   struct Color
   {
      std::uint8_t red{};
      std::uint8_t green{};
      std::uint8_t blue{};
      std::uint8_t alpha{255};

      auto operator<=>(const Color&) const = default;
   };

   namespace Colors
   {
      inline static Color black{0, 0, 0};
      inline static Color white{255, 255, 255};
      inline static Color red{255, 0, 0};
      inline static Color yellow{255, 255, 0};
      inline static Color green{0, 255, 0};
      inline static Color cyan{0, 255, 255};
      inline static Color blue{0, 0, 255};
      inline static Color magenta{255, 0, 255};
   };

   Color lint(const Color&, const Color&, double t);

   std::ostream& operator<<(std::ostream&, const Color&);
}

#include <Qtr_Color.ipp>
