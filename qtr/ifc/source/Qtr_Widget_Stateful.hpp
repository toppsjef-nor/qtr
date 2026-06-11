//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_BuildContext.hpp>
#include <Qtr_State_Base.hpp>
#include <Qtr_Widget_Base.hpp>

#include <memory>

namespace Qtr::Widget
{
   template <class TState = void>
   class Stateful;

   // clang-format off
   template <> class Stateful<void>;
   template <> class Stateful<State::Base>;
   // clang-format on

   template <>
   class Stateful<void> : public Base
   {
    public:
      using Ptr = std::shared_ptr<Stateful>;

      static Widget::Ptr fromState(State::Base::Ptr);


      virtual State::Base::Ptr createState() = 0;
   };

   template <class TState>
   class Stateful
      : public Stateful<>
      , public std::enable_shared_from_this<Stateful<TState>>
   {
    public:
      virtual Widget::Ptr build(const BuildContext&, const TState&) = 0;
   };

   template <>
   class Stateful<State::Base> : public Stateful<>
   {
    public:
      static Ptr fromState(State::Base::Ptr);

      Stateful(State::Base::Ptr);

      State::Base::Ptr createState() override;

    private:
      State::Base::Ptr m_state{};
   };
}
