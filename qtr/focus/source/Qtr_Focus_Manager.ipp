//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//

namespace Qtr::Focus
{
   template <class... TMsg>
   auto
   Manager<TMsg...>::instance() -> Manager&
   {
      static auto self = std::make_shared<Manager<TMsg...>>();
      return *self;
   }

   template <class... TMsg>
   inline std::shared_ptr<Node<TMsg...>>
   Manager<TMsg...>::rootScope()
   {
      return m_rootScope;
   }

   template <class... TMsg>
   inline std::shared_ptr<Node<TMsg...>>
   Manager<TMsg...>::primaryFocus()
   {
      return m_primaryFocus;
   }

   template <class... TMsg>
   inline void
   Manager<TMsg...>::setPrimaryFocus(std::shared_ptr<Node<TMsg...>> node)
   {
      m_primaryFocus = node;
   }

   template <class... TMsg>
   bool
   Manager<TMsg...>::forward(const TMsg&... msg)
   {
      this->notifyAll(msg...);
      for (auto focus = m_primaryFocus; focus.get() != nullptr; focus = focus->parent().lock())
      {
         const bool handled = focus->notifyAll(msg...);
         if (handled)
         {
            return true;
         }

         if (focus->isScopeNode())
         {
            return false;
         }
      }

      return false;
   }

   template <class... TMsg>
   void
   Manager<TMsg...>::dispose()
   {
      ChangeNotifier<TMsg...>::dispose();
      m_rootScope    = std::make_shared<ScopeNode<TMsg...>>();
      m_primaryFocus = m_rootScope;
   }

}
