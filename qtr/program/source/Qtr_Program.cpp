//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//

#include "Qtr_Program.hpp"
#include "Qtr_Setup_Program.hpp"

namespace Qtr
{
   Program::Program(const std::string name, //
                    const Size        size,
                    bool              fullScreen)
      : m_setup{name, fullScreen}
      , m_size{size}
      , m_fullScreen{fullScreen}
   {
   }

   void
   Program::run(Qtr::Widget::Ptr widget)
   {
      initRun(widget);
      while (runStep())
      {
      }
   }

   void
   Program::initRun(Qtr::Widget::Ptr widget)
   {
      m_runner = std::make_shared<Qtr::Setup::Program>(widget);
      m_setup.setWindowSize(m_size.width(), m_size.height());
      m_setup.initRun(m_runner);
   }

   bool
   Program::runStep()
   {
      return m_setup.runStep();
   }

   void
   Program::setFullscreen(const bool value)
   {
      m_fullScreen = value;
      m_setup.setFullscreen(value);
   }
}
