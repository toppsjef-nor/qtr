//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_MACROS.hpp>
#include "Qtr_Setup_Program.hpp"
#include <Qtr_Imgui_Setup.hpp>

namespace Qtr::Setup
{
   Program::Program(Qtr::Widget::Ptr widget)
      : m_widget{widget}
      , m_builder{m_widget}
   {
   }

   bool
   Program::step()
   {
      std::uint16_t width{};
      std::uint16_t height{};
      Qtr::Imgui::Setup::getWindowSize(width, height);
      const auto newSize = Size{width, height};
      if (newSize != m_lastSize)
      {
         m_builder.layout(newSize);
         m_lastSize = newSize;
      }
      m_builder.paint();

      return true;
   }
}
