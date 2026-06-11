//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Widget_StatefulStub.hpp>

namespace Qtr::Widget
{
   Widget::Ptr
   StateStub::build(const BuildContext&)
   {
      return {};
   }

   void
   StateStub::setState(std::function<void()>)
   {
   }

   void
   StateStub::initState()
   {
   }

   State::Base::Ptr
   StatefulStub::createState()
   {
      return {};
   }

   Widget::Ptr
   StatefulStub::build(const BuildContext&, const StateStub&)
   {
      return {};
   }
}
