//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Imgui_Program.hpp>
#include <Qtr_Element_Builder.hpp>
#include <Qtr_PaintContext.hpp>
#include <Qtr_Widget_Ptr.hpp>

namespace Qtr::Setup
{
   class Program : public Qtr::Imgui::Program
   {
    public:
      Program(Qtr::Widget::Ptr);
      bool step() override;

      Qtr::Widget::Ptr      m_widget{};
      Qtr::Element::Builder m_builder{};
      Qtr::Size             m_lastSize{};
   };
}
