//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_BuildContext.hpp>
#include <Qtr_Widget_Ptr.hpp>

#include <functional>
#include <memory>

namespace Qtr::State
{
   class Base
   {
    public:
      using Ptr = std::shared_ptr<Base>;

      virtual Widget::Ptr build(const BuildContext&) = 0;
      virtual void        setState(std::function<void()>);
      virtual void        initState();
   };

   inline void
   Base::setState(std::function<void()>)
   {
   }

   inline void
   Base::initState()
   {
   }
}
