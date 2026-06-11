//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Element_Base.hpp>
#include <Qtr_Render_Box.hpp>
#include <Qtr_Size.hpp>
#include <Qtr_Widget_Ptr.hpp>
#include <cstdint>
#include <memory>
#include <vector>

namespace Qtr::Element
{
   class BaseHandler : public Base
   {
    public:
      using Ptr = std::shared_ptr<BaseHandler>;

      virtual void build(Render::Box::Ptr parentRenderBox, Base::Ptr parentElement) {};

    protected:
      virtual ~BaseHandler() = default;

      std::uint16_t depth{};
      bool          dirty{};
      bool          monted{};
      Size          size{};
      // int hashCode{};

      std::weak_ptr<BaseHandler> parent;
      Widget::Ptr                widget;
   };
}
