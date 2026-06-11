//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Element_BaseHandler.hpp>

namespace Qtr::Element
{
   class ComponentHandler //
      : public BaseHandler
   {
    public:
      void addChild(std::shared_ptr<Base>) override;
      void build(Render::Box::Ptr parentRenderBox, Base::Ptr parentElement) override {};

    private:
      std::vector<Base::Ptr> m_children;
   };
}
