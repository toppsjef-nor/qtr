//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Text_calcTextSize.hpp>

#include <Qtr_ImGuiFont_RobotoMedium.hpp>
#include <Qtr_Imgui_Setup.hpp>
#include <Qtr_Text_TextSpan.hpp>
#include <gtest/gtest.h>

#undef TESTCASE
#define TESTCASE(name) GTEST_TEST(Qtr_TextTest, name)


namespace Qtr::TextTest
{

   TESTCASE(calcTextSizeTest)
   {
      Qtr::Imgui::Setup gui{};
      const char*       fontFamily = "calcTextSizeTest";
      gui.getFonthandler().registerType(fontFamily, Qtr::ImGuiFont::RobotoMedium::compressed_data, Qtr::ImGuiFont::RobotoMedium::compressed_size);
      for (auto size : {100})
      {
         gui.getFonthandler().loadFont(fontFamily, size);
      }
      gui.drawPrepare();
      // gui.drawPost();


      const auto text100 = Text::TextSpan{"This is a text", {100, fontFamily, {}}};
      const auto text10  = Text::TextSpan{"This is a text", {10, fontFamily, {}}};

      const auto actual100 = Text::calcTextSize(text100);
      const auto actual10  = Text::calcTextSize(text10);

      EXPECT_EQ(actual10, actual100 * 0.1);
   }
}
