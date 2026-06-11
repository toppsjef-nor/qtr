//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <cfloat>


namespace Qtr
{
   constexpr double
   add(double a, double b)
   {
      if (a == DBL_MAX)
         return DBL_MAX;

      if (b == DBL_MAX)
         return DBL_MAX;

      return a + b;
   }

   constexpr double
   sub(double a, double b)
   {
      if (b == DBL_MAX)
         return 0;

      if (a == DBL_MAX)
         return DBL_MAX;


      return a - b;
   }

   constexpr bool
   near(const double a, const double b, const double slack)
   {
      const auto diff = a - b;
      return (diff <= slack) && (diff >= -slack);
   }
}
