//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_ChangeNotifier.hpp>
#include <Qtr_Focus_Node.hpp>
#include <Qtr_Focus_ScopeNode.hpp>

namespace Qtr::Focus
{
   template <class... TMsg>
   class Manager
      : public ChangeNotifier<TMsg...>
      , std::enable_shared_from_this<Manager<TMsg...>>
   {
    public:
      static Manager& instance();

      Manager() = default;

      std::shared_ptr<Node<TMsg...>> rootScope();
      std::shared_ptr<Node<TMsg...>> primaryFocus();

      void setPrimaryFocus(std::shared_ptr<Node<TMsg...>>);

      bool forward(const TMsg&...);
      void dispose();

    private:
      std::shared_ptr<Node<TMsg...>> m_rootScope{std::make_shared<ScopeNode<TMsg...>>("manager")};
      std::shared_ptr<Node<TMsg...>> m_primaryFocus{m_rootScope};
   };
}

#include "Qtr_Focus_Manager.ipp"
