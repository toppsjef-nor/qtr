//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_BoxBorder.hpp>

#include <Qtr_Support_JsonWriter.hpp>

namespace Qtr
{
   BoxBorder::BoxBorder(const BorderSide& borders)
      : BoxBorder{borders, borders, borders, borders}
   {
   }

   BoxBorder::BoxBorder(const BorderSide& left, const BorderSide& top, const BorderSide& right, const BorderSide& bottom)
      : m_leftBorder{left}
      , m_topBorder{top}
      , m_rightBorder{right}
      , m_bottomBorder{bottom}
   {
   }

   BoxBorder::BoxBorder(const BorderSide& borderSide, const Radius cornerRadius)
      : BoxBorder{borderSide, borderSide, borderSide, borderSide}
   {
      m_cornerRadius = cornerRadius;
   }

   const BorderSide&
   BoxBorder::left() const
   {
      return m_leftBorder;
   }
   const BorderSide&
   BoxBorder::top() const
   {
      return m_topBorder;
   }
   const BorderSide&
   BoxBorder::right() const
   {
      return m_rightBorder;
   }
   const BorderSide&
   BoxBorder::bottom() const
   {
      return m_bottomBorder;
   }

   const std::optional<Radius>&
   BoxBorder::cornerRadius() const
   {
      return m_cornerRadius;
   }

   std::ostream&
   operator<<(std::ostream& os, const BoxBorder& value)
   {
      auto jos = Qtr::Support::JsonWriter(os);
      jos << R"({"left":)" << value.left();
      jos << R"(, "top":)" << value.top();
      jos << R"(, "right":)" << value.right();
      jos << R"(, "bottom":)" << value.bottom();
      jos << R"(, "radius":)" << value.cornerRadius() << '}';
      return os;
   }
}
