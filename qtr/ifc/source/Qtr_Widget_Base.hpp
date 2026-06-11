//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Element_Base.hpp>

#include <memory>


namespace Qtr::Widget
{
   class Base
   {
    public:
      using Ptr = std::shared_ptr<Base>;

      virtual ~Base() = default;

      virtual auto
      createElement() -> std::shared_ptr<Element::Base>
      {
         return {};
      }
   };
}
