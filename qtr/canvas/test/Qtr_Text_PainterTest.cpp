//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Text_Painter.hpp>

#include <Qtr_Text_Style.hpp>
#include <Qtr_Text_TextSpan.hpp>
#include <gtest/gtest.h>

namespace Qtr::Text::PainterTest
{
   GTEST_TEST(Qtr_Text_PainterTest, layout)
   {
      const auto     style = Qtr::Text::Style{20, "RobotoMedium", Qtr::Colors::green};
      const TextSpan textSpan{"This is a text\n\nThis is the second line\n", style};

      auto painter = Painter{textSpan};
      painter.layout();
   }
}
