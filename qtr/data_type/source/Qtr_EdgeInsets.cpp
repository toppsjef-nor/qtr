//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_EdgeInsets.hpp>

namespace Qtr
{
   EdgeInsets::EdgeInsets(const std::int32_t left, //
                          const std::int32_t top,
                          const std::int32_t right,
                          const std::int32_t bottom)
      : m_left{left}
      , m_top{top}
      , m_right{right}
      , m_bottom{bottom}
   {
   }


   EdgeInsets
   EdgeInsets::all(std::int32_t width)
   {
      return EdgeInsets{width, width, width, width};
   }

   EdgeInsets
   EdgeInsets::zero()
   {
      return EdgeInsets{};
   }

   EdgeInsets
   EdgeInsets::symentric(const std::int32_t horizontal, //
                         const std::int32_t vertical)
   {
      return EdgeInsets{horizontal, vertical, horizontal, vertical};
   }

   std::ostream&
   operator<<(std::ostream& os, const EdgeInsets& value)
   {
      os << R"({"left":)" << value.left();
      os << R"(, "top":)" << value.top();
      os << R"(, "right":)" << value.right();
      os << R"(, "bottom":)" << value.bottom() << '}';
      return os;
   }
}
