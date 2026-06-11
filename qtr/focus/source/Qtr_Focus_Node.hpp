//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_BuildContext.hpp>
#include <Qtr_ChangeNotifier.hpp>
#include <Qtr_Focus_fwd.hpp>

#include <cstdint>
#include <memory>
#include <string>
#include <vector>

namespace Qtr::Focus
{
   template <class... TMsg>
   class Node
      : public ChangeNotifier<TMsg...>
      , std::enable_shared_from_this<Node<TMsg...>>
   {
    public:
      Node(const std::string& name = "");
      virtual ~Node() = default;

      bool hasFocus() const;
      bool hasPrimaryFocus() const;

      void requestFocus();

      bool focusNext();
      bool focusPrevious();

      void unfocus();
      void focus();

      std::shared_ptr<Node> focusChild();

      std::weak_ptr<Node> parent();

      void attach(BuildContext*);

      BuildContext* context();

      void addChild(std::shared_ptr<Node>);

      void dispose();

      bool skipTraversal() const;
      void setSkipTraversal(bool = true);

      virtual bool isScopeNode() const;

      std::string getName() const;

      void setFocusWrapAround(bool = true);

    protected:
      void setParent(std::weak_ptr<Node>);

    private:
      std::weak_ptr<Node>                m_parent{};
      std::vector<std::shared_ptr<Node>> m_children{};
      BuildContext*                      m_buildContext{};

      bool          m_focusWrapAround{};
      std::uint16_t m_focusChild{};

      bool        m_skipTraversal{false};
      std::string m_name{};

      friend Manager<TMsg...>;
   };
}

#include "Qtr_Focus_Node.ipp"
