//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//

namespace Qtr
{
   inline Color
   lint(const Color& a, const Color& b, double t)
   {
      const auto red   = static_cast<std::uint8_t>(a.red + t * (b.red - a.red) + 0.5);
      const auto green = static_cast<std::uint8_t>(a.green + t * (b.green - a.green) + 0.5);
      const auto blue  = static_cast<std::uint8_t>(a.blue + t * (b.blue - a.blue) + 0.5);
      const auto alpha = static_cast<std::uint8_t>(a.alpha + t * (b.alpha - a.alpha) + 0.5);
      return Color{red, green, blue, alpha};
   }
}
