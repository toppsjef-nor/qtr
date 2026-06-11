//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include "Qtr_Focus_Manager.hpp"
#include "Qtr_Focus_Node.hpp"

namespace Qtr::Focus
{
   template <class... TMsg>
   Node<TMsg...>::Node(const std::string& name)
      : m_name{name}
   {
   }

   template <class... TMsg>
   bool
   Node<TMsg...>::hasFocus() const
   {
      if (hasPrimaryFocus())
      {
         return true;
      }

      for (auto&& child : m_children)
      {
         if (child->hasFocus())
         {
            return true;
         }
      }

      return false;
   }

   template <class... TMsg>
   bool
   Node<TMsg...>::hasPrimaryFocus() const
   {
      return Manager<TMsg...>::instance().primaryFocus().get() == this;
   }


   template <class... TMsg>
   void
   Node<TMsg...>::requestFocus()
   {
      if (!hasPrimaryFocus())
      {
         Manager<TMsg...>::instance().setPrimaryFocus(this->shared_from_this());
      }
   }

   template <class... TMsg>
   bool
   Node<TMsg...>::focusNext()
   {
      const auto iEnd = m_focusWrapAround ? m_children.size() : m_children.size() - m_focusChild;

      for (int i = 1; i < iEnd; ++i)
      {
         auto next  = (m_focusChild + i) % m_children.size();
         auto child = m_children[next];

         if (!child->skipTravelsal())
         {
            m_focusChild = next;
            m_children.at(m_focusChild)->requestFocus();
            return true;
         }
      }

      return false;
   }

   template <class... TMsg>
   bool
   Node<TMsg...>::focusPrevious()
   {
      const auto iEnd = m_focusWrapAround ? m_children.size() : m_children.size() + 1;

      for (int i = 1; i < iEnd; ++i)
      {
         auto next  = (m_focusChild + m_children.size() - i) % m_children.size();
         auto child = m_children[next];

         if (!child->skipTravelsal())
         {
            m_focusChild = next;
            m_children.at(m_focusChild)->requestFocus();
            return true;
         }
      }

      return false;
   }

   template <class... TMsg>
   void
   Node<TMsg...>::unfocus()
   {
      auto parent = m_parent.lock();
      if (parent.get() != nullptr)
      {
         parent->focus;
      }
   }

   template <class... TMsg>
   void
   Node<TMsg...>::focus()
   {
      Manager<TMsg...>::instance().setPrimaryFocus(this->shared_from_this());
   }

   template <class... TMsg>
   std::shared_ptr<Node<TMsg...>>
   Node<TMsg...>::focusChild()
   {
      if (m_focusChild < m_children.size())
      {
         return m_children[m_focusChild];
      }

      return {};
   }

   template <class... TMsg>
   std::weak_ptr<Node<TMsg...>>
   Node<TMsg...>::parent()
   {
      return m_parent;
   }

   template <class... TMsg>
   void
   Node<TMsg...>::attach(BuildContext*)
   {
   }

   template <class... TMsg>
   void
   Node<TMsg...>::addChild(std::shared_ptr<Node> child)
   {
      child->setParent(this->shared_from_this());
      m_children.push_back(child);
   }

   template <class... TMsg>
   void
   Node<TMsg...>::dispose()
   {
      *this = Node{};
   }

   template <class... TMsg>
   bool
   Node<TMsg...>::skipTraversal() const
   {
      return m_skipTraversal;
   }

   template <class... TMsg>
   void
   Node<TMsg...>::setSkipTraversal(const bool value)
   {
      m_skipTraversal = value;
   }

   template <class... TMsg>
   bool
   Node<TMsg...>::isScopeNode() const
   {
      return false;
   }

   template <class... TMsg>
   std::string
   Node<TMsg...>::getName() const
   {
      return m_name;
   }


   template <class... TMsg>
   void
   Node<TMsg...>::setFocusWrapAround(const bool value)
   {
      m_focusWrapAround = value;
   }

   template <class... TMsg>
   void
   Node<TMsg...>::setParent(std::weak_ptr<Node> parent)
   {
      m_parent = parent;
   }
}
