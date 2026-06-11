//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Canvas.hpp>

namespace Qtr
{
   class PaintContext
   {
    public:
      PaintContext();
      PaintContext(Canvas&);

      Canvas& canvas();

    private:
      Canvas& m_canvas;
   };
}
