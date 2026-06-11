//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <memory>


namespace Qtr::Element
{
   class Base
   {
    public:
      using Ptr = std::shared_ptr<Base>;

      virtual ~Base() = default;

      virtual void addChild(std::shared_ptr<Base>) = 0;
   };
}
