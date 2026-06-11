#pragma once

#include "Qtr_Element_Builder.hpp"
#include <Qtr_ImGui_Canvas.hpp>
#include <Qtr_Imgui_Program.hpp>
#include <Qtr_PaintContext.hpp>
#include <Qtr_Render_Box.hpp>
#include <Qtr_Widget_Stack.hpp>


namespace Qtr::Demo
{
   class Oval : public Qtr::Imgui::Program
   {
    public:
      bool step() override;

      Qtr::ImGui::Canvas m_canvas{};
   };

   class ColoredBox : public Qtr::Imgui::Program
   {
    public:
      ColoredBox();

      bool step() override;

      Qtr::PaintContext     paintContext{};
      Qtr::Render::Box::Ptr renderBox{};
   };

   class Stack : public Qtr::Imgui::Program
   {
    public:
      Stack();
      bool step() override;

      Qtr::PaintContext     paintContext{};
      Qtr::Element::Builder builder{};
   };
}
