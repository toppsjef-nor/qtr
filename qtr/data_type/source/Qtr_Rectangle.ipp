//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//

namespace Qtr
{
   inline Rectangle::Rectangle(const Offset offset, const Size size)
      : m_offset{offset}
      , m_size{size}
   {
   }


   inline Rectangle
   Rectangle::fromLTRB(const std::int32_t left, //
                       const std::int32_t top,
                       const std::int32_t right,
                       const std::int32_t bottom)
   {
      return Rectangle{Offset{left, top}, Size{right - left, bottom - top}};
   }

   inline const Offset
   Rectangle::offset() const
   {
      return m_offset;
   }

   inline const Size&
   Rectangle::size() const
   {
      return m_size;
   }

   inline std::int32_t
   Rectangle::left() const
   {
      return m_offset.x();
   }

   inline std::int32_t
   Rectangle::top() const
   {
      return m_offset.y();
   }

   inline std::int32_t
   Rectangle::right() const
   {
      return m_offset.x() + m_size.width();
   }

   inline std::int32_t
   Rectangle::bottom() const
   {
      return m_offset.y() + m_size.height();
   }

   inline Offset
   Rectangle::center() const
   {
      return m_offset + (m_size * 0.5);
   }

   inline Offset
   Rectangle::leftTop() const
   {
      return m_offset;
   }

   inline Offset
   Rectangle::rightTop() const
   {
      return {m_offset.x() + m_size.width(), //
              m_offset.y()};
   }

   inline Offset
   Rectangle::rightBottom() const
   {
      return m_offset + m_size;
   }

   inline Offset
   Rectangle::leftBottom() const
   {
      return {m_offset.x(), //
              m_offset.y() + m_size.height()};
   }
}
