//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Text_calcTextSize.hpp>

#include <Qtr_Imgui_FontHandler.hpp>
#include <Qtr_Imgui_Setup.hpp>
#include <cmath>
#include <imgui.h>

namespace Qtr::Text
{
   Qtr::Size
   calcTextSize(const TextSpan& textSpan)
   {
      auto&      fontHandler = Qtr::Imgui::Setup::getFonthandler();
      const auto font        = fontHandler.getFont(textSpan.style.fontFamily, textSpan.style.fontSize);

      if (font.first != nullptr)
      {
         const auto size = font.first->CalcTextSizeA(textSpan.style.fontSize, FLT_MAX, 0.0f, textSpan.text.c_str());
         return Size(std::round(size.x), std::round(size.y));
      }

      return {};
   }
}
