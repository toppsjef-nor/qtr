//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//

namespace Qtr::Focus
{
   template <class... TMsg>
   ScopeNode<TMsg...>::ScopeNode(const std::string& name)
      : Node<TMsg...>{name}
   {
   }

   template <class... TMsg>
   std::shared_ptr<ScopeNode<TMsg...>>
   ScopeNode<TMsg...>::focusChild()
   {
      return this->m_focusChild;
   }

   template <class... TMsg>
   bool
   ScopeNode<TMsg...>::isScopeNode() const
   {
      return true;
   }
}
