//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_State_Base.hpp>
#include <Qtr_Widget_Stateful.hpp>

namespace Qtr::Widget
{
   class OpenStateful : public Stateful<>
   {
    public:
      static Ptr fromState(State::Base::Ptr);

      OpenStateful(State::Base::Ptr);

      State::Base::Ptr createState() override;

    private:
      State::Base::Ptr m_state{};
   };
}
