//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once


namespace Qtr::Imgui
{
   class Program
   {
    public:
      virtual ~Program() = default;

      virtual bool step() = 0;
   };
}
