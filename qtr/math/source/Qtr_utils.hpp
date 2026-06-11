//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <cfloat>

namespace Qtr
{
   constexpr double add(double, double);
   constexpr double sub(double, double);
   constexpr bool   near(double, double, double slack = DBL_EPSILON);
}

#include <Qtr_utils.ipp>
