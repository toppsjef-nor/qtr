//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_BuildContext.hpp>
#include <Qtr_Widget_Base.hpp>

#include <memory>

namespace Qtr::Widget
{
   class Stateless : public Widget::Base
   {
    public:
      using Ptr = std::shared_ptr<Stateless>;

      virtual Widget::Base::Ptr build(const BuildContext&) = 0;
   };
}
