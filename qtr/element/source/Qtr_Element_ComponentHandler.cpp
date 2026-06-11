//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//

#include <Qtr_Element_ComponentHandler.hpp>

namespace Qtr::Element
{

   void
   ComponentHandler::addChild(std::shared_ptr<Base> child)
   {
      m_children.push_back(child);
   }
}
