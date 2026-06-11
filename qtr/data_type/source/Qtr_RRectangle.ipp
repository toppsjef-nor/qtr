//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//


namespace Qtr
{
   inline RRectangle::RRectangle(const Offset offset, const Size size, const double cornerRadius)
      : RRectangle{Rectangle{offset, size}, cornerRadius}
   {
   }

   inline RRectangle::RRectangle(const Rectangle& rectangle, const double cornerRadius)
      : m_rectangle{rectangle}
      , m_cornerRadius{cornerRadius}
   {
   }

   inline RRectangle
   RRectangle::fromRadius(const Rectangle& rectangle, const double cornerRadius)
   {
      return RRectangle{rectangle, cornerRadius};
   }

   inline const Offset
   RRectangle::offset() const
   {
      return m_rectangle.offset();
   }

   inline const Size&
   RRectangle::size() const
   {
      return m_rectangle.size();
   }

   inline const Rectangle&
   RRectangle::rectangle() const
   {
      return m_rectangle;
   }

   inline double
   RRectangle::cornerRadius() const
   {
      return m_cornerRadius;
   }
}
