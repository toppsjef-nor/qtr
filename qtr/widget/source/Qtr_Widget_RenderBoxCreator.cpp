//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Widget_RenderBoxCreator.hpp>


namespace Qtr::Widget
{
   void
   RenderBoxCreator::addChild(Base::Ptr child)
   {
      m_children.push_back(child);
   }

   void
   RenderBoxCreator::addChildren(std::initializer_list<Base::Ptr> children)
   {
      m_children.insert(m_children.end(), children);
   }

   void
   RenderBoxCreator::setChild(Base::Ptr child)
   {
      if (m_children.empty())
      {
         m_children.push_back(child);
      }
   }

   std::vector<Base::Ptr>&
   RenderBoxCreator::children()
   {
      return m_children;
   }
}
