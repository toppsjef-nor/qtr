//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Color.hpp>
#include <Qtr_ColorWidth.hpp>
// #include <Qtr_LinearGradient.hpp>

#include <cstdint>
#include <initializer_list>
#include <ostream>

namespace Qtr
{
   class BorderSide
   {
    public:
      BorderSide(std::int32_t width, Color);
      BorderSide(const ColorWidthList&);

      std::int32_t width() const;
      auto         colorWidthList() const -> const ColorWidthList&;

    private:
      ColorWidthList m_colorWidthList{};
   };

   bool operator==(const BorderSide&, const BorderSide&);

   std::ostream& operator<<(std::ostream&, const BorderSide&);
}
