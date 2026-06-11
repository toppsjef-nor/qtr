//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include "Qtr_Radius.hpp"


namespace Qtr
{
   Radius::Radius(double r)
      : m_x{r}
      , m_y{r}
   {
   }

   Radius::Radius(double x, double y)
      : m_x{x}
      , m_y{y}
   {
   }

   double&
   Radius::x()
   {
      return m_x.value();
   }

   const double
   Radius::x() const
   {
      return m_x.value();
   }

   double&
   Radius::y()
   {
      return m_y.value();
   }

   const double
   Radius::y() const
   {
      return m_y.value();
   }

   std::ostream&
   operator<<(std::ostream& os, const Radius& value)
   {
      os << R"({"x":)" << value.x();
      os << R"(, "y":)" << value.y();
      os << "}";
      return os;
   }
}
