//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Alignment.hpp>

namespace Qtr
{
   Alignment::Alignment(double widthAlign, double heightAlign)
      : m_widthAlign{widthAlign}
      , m_heightAlign{heightAlign}
   {
   }

   Offset
   Alignment::alongOffset(const Offset offset) const
   {
      const auto dx = ((m_widthAlign + 1) * offset.x()) / 2;
      const auto dy = ((m_heightAlign + 1) * offset.y()) / 2;
      return Offset{static_cast<std::int32_t>(dx + 0.5), static_cast<std::int32_t>(dy + 0.5)};
   }

   Offset
   Alignment::alongSize(const Size size) const
   {
      const auto dx = ((m_widthAlign + 1) * size.width()) / 2;
      const auto dy = ((m_heightAlign + 1) * size.height()) / 2;
      return Offset{static_cast<std::int32_t>(dx + 0.5), static_cast<std::int32_t>(dy + 0.5)};
   }

   double
   Alignment::x() const
   {
      return m_widthAlign;
   }

   double
   Alignment::y() const
   {
      return m_heightAlign;
   }

   double
   Alignment::widthAlign() const
   {
      return m_widthAlign;
   }

   double
   Alignment::heightAlign() const
   {
      return m_heightAlign;
   }

   Alignment
   Alignment::center()
   {
      return Alignment{0, 0};
   }

   Alignment
   Alignment::leftTop()
   {
      return Alignment{-1, -1};
   }

   Alignment
   Alignment::leftCenter()
   {
      return Alignment{-1, 0};
   }

   Alignment
   Alignment::leftBottom()
   {
      return Alignment{-1, 1};
   }

   Alignment
   Alignment::topCenter()
   {
      return Alignment{0, -1};
   }

   Alignment
   Alignment::bottomCenter()
   {
      return Alignment{0, 1};
   }

   Alignment
   Alignment::rightTop()
   {
      return Alignment{1, -1};
   }

   Alignment
   Alignment::rightCenter()
   {
      return Alignment{1, 0};
   }

   Alignment
   Alignment::rightBottom()
   {
      return Alignment{1, 1};
   }

   Alignment
   lint(const Alignment a, const Alignment b, const double t)
   {
      const auto t0 = 1 - t;
      const auto dx = a.x() * t0 + b.x() * t;
      const auto dy = a.y() * t0 + b.y() * t;
      return Alignment{dx, dy};
   }

   std::ostream&
   operator<<(std::ostream& os, const Alignment& value)
   {
      os << R"({"widthAlign":)" << value.widthAlign();
      os << R"(, "heightAlign":)" << value.heightAlign() << '}';
      return os;
   }

}
