//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Focus_Node.hpp>

#include <memory>
#include <string>

namespace Qtr::Focus
{
   template <class... TMsg>
   class ScopeNode : public Node<TMsg...>
   {
    public:
      ScopeNode(const std::string& name = {});
      ~ScopeNode() override = default;

      auto focusChild() -> std::shared_ptr<ScopeNode>;

      bool isScopeNode() const override;

   private:
      std::shared_ptr<ScopeNode> m_focusChild{};
   };
}

#include "Qtr_Focus_ScopeNode.ipp"

