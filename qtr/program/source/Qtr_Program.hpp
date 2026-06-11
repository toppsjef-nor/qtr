//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Imgui_Program.hpp>
#include <Qtr_Imgui_Setup.hpp>
#include <Qtr_Setup_Program.hpp>

#include <memory>
#include <string>

namespace Qtr
{
   class Program
   {
    public:
      Program(std::string name, Size initSize, bool fullScreen = false);

      void run(Qtr::Widget::Ptr);

      void initRun(Qtr::Widget::Ptr);
      bool runStep();
      void setFullscreen(bool = true);

    private:
      Qtr::Imgui::Setup                    m_setup;
      Size                                 m_size{100, 100};
      std::shared_ptr<Qtr::Setup::Program> m_runner{};
      bool                                 m_fullScreen{};
   };
}
