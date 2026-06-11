//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_ImGui_Canvas.hpp>
#include <Qtr_PaintContext.hpp>

namespace Qtr
{
   static ImGui::Canvas imGuiCanvas;

   PaintContext::PaintContext()
      : m_canvas(imGuiCanvas)
   {
   }

   PaintContext::PaintContext(Canvas& canvas)
      : m_canvas{canvas}
   {
   }

   Canvas&
   PaintContext::canvas()
   {
      return m_canvas;
   }
}
