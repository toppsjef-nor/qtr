//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Alignment.hpp>
#include <Qtr_BoxConstraints.hpp>
#include <Qtr_BuildContext.hpp>
#include <Qtr_Color.hpp>
#include <Qtr_Widget_Ptr.hpp>
#include <Qtr_Widget_Stateless.hpp>
#include <optional>

namespace Qtr::Widget
{
   class Container : public Stateless
   {
    public:
      using Ptr = std::shared_ptr<Container>;
      template <class... Args>
      static Ptr toPtr(Args&&...);


      Container() = default;

      template <class... Args>
      Container(Args&&...); ///< Args E {Alignment, BoxConstraints, Color}

      Container& set(Alignment);
      Container& set(BoxConstraints);
      Container& set(Color);

      Container& setChild(Widget::Ptr);


      Widget::Ptr build(const BuildContext&);

    protected:
      void set(Widget::Ptr child);

    private:
      std::optional<Alignment>      m_alignment{};
      std::optional<BoxConstraints> m_boxConstraints{};
      std::optional<Color>          m_color{};
      std::optional<Widget::Ptr>    m_child{};
   };


   template <class... Args>
   Container::Ptr
   Container::toPtr(Args&&... args)
   {
      return std::make_shared<Container>(std::forward<Args>(args)...);
   }

   template <class... Args>
   Container::Container(Args&&... args)
   {
      auto handleOne = [&](auto&& input) { set(input); };
      (handleOne(args), ...); // Folded expression
   }
}
