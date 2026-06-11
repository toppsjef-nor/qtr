//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//

#include <Qtr_Element_StatefulHandler.hpp>


namespace Qtr::Element
{
   void
   StatefulHandler::addChild(std::shared_ptr<Base> child)
   {
      m_child = child;
   }
}
