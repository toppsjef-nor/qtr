//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_LinearGradient.hpp>
#include <Qtr_Support_JsonWriter.hpp>


namespace Qtr
{
   LinearGradient::LinearGradient(const Color color)
      : LinearGradient{color, color}
   {
   }

   LinearGradient::LinearGradient(Color startColor, Color stopColor)
      : m_startColor{startColor}
      , m_stopColor{stopColor}
   {
   }

   Color
   LinearGradient::startColor() const
   {
      return m_startColor;
   }

   Color
   LinearGradient::stopColor() const
   {
      return m_stopColor;
   }

   Color
   LinearGradient::getColor(const double t01) const
   {
      return lint(m_startColor, m_stopColor, t01);
   }


   bool
   operator==(const LinearGradient& lhs, const LinearGradient& rhs)
   {
      return (lhs.startColor() == rhs.startColor()) && (lhs.stopColor() == rhs.stopColor());
   }

   std::ostream&
   operator<<(std::ostream& os, const LinearGradient& value)
   {
      auto jw = Qtr::Support::JsonWriter(os);

      jw << R"({"startColor":)" << value.startColor();
      jw << R"(, "stopColor":)" << value.stopColor();
      jw << R"(})";

      return os;
   }
}
