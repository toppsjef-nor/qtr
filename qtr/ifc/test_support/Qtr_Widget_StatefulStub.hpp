//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_State_Base.hpp>
#include <Qtr_Widget_Stateful.hpp>

namespace Qtr::Widget
{
   class StateStub : public State::Base
   {
    public:
      Widget::Ptr build(const BuildContext&) override;
      void        setState(std::function<void()>) override;
      void        initState() override;
   };

   class StatefulStub : public Stateful<StateStub>
   {
    public:
      State::Base::Ptr createState() override;
      Widget::Ptr      build(const BuildContext&, const StateStub&) override;
   };
}
