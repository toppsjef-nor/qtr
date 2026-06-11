//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Element_Base.hpp>
#include <Qtr_Size.hpp>
#include <Qtr_Widget_Base.hpp>
#include <optional>

namespace Qtr
{
   class BuildContext
   {
    public:
      std::optional<Size> size{};
      Widget::Base::Ptr   widget{};
      Element::Base::Ptr  element{};
   };
}
