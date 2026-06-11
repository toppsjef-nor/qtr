//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Element_Base.hpp>
#include <Qtr_Widget_Base.hpp>
#include <Qtr_Widget_Ptr.hpp>

#include <memory>

namespace Qtr::Widget
{
   class Proxy : public Base
   {
    public:
      Proxy(Ptr child);

      auto createElement() -> Element::Base::Ptr override;

    private:
      Widget::Ptr m_child{};
   };
}
