//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//

#include <Qtr_Widget_Stateful.hpp>

namespace Qtr::Widget
{
   Widget::Ptr
   Stateful<>::fromState(State::Base::Ptr state)
   {
      return std::make_shared<Stateful<State::Base>>(state);
   }


   Stateful<State::Base>::Ptr
   Stateful<State::Base>::fromState(State::Base::Ptr state)
   {
      return std::make_shared<Stateful>(state);
   }

   Stateful<State::Base>::Stateful(State::Base::Ptr state)
      : m_state{state}
   {
   }

   State::Base::Ptr
   Stateful<State::Base>::createState()
   {
      return m_state;
   }
}
