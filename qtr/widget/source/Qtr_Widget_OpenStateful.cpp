//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//

#include <Qtr_Widget_OpenStateful.hpp>

namespace Qtr::Widget
{
   Stateful<>::Ptr
   OpenStateful::fromState(State::Base::Ptr state)
   {
      return std::make_shared<OpenStateful>(state);
   }

   OpenStateful::OpenStateful(State::Base::Ptr state)
      : m_state{state}
   {
   }

   State::Base::Ptr
   OpenStateful::createState()
   {
      return m_state;
   }
}
