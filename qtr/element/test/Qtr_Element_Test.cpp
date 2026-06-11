//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
// #include <Qtr_Element_BaseHandler.hpp>
#include <Qtr_Element_ComponentHandler.hpp>
#include <Qtr_Element_RenderBoxHandler.hpp>
#include <Qtr_Widget_ColoredBox.hpp>

#include <gtest/gtest.h>
#include <memory>

namespace Qtr::Element
{
   GTEST_TEST(Qtr_ElementTest, creators)
   {
      [[maybe_unused]] auto element_1 = ComponentHandler{};
      [[maybe_unused]] auto element_2 = RenderBoxHandler(std::make_shared<Widget::ColoredBox>(Colors::red));
      //[[maybe_unused]] auto element_3 = StatefulHandler(std::make_shared<Widget::StatefulStub>());
   }
}
