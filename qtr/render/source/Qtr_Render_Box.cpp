//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//

#include <Qtr_MACROS.hpp>
#include <Qtr_Render_Box.hpp>

namespace Qtr::Render
{
   void
   Box::layout(const BoxConstraints& constraints)
   {
      // QTR_DEBE(constraints);
      doLayout(constraints);
   }

   void
   Box::paint(PaintContext& ctx, const Offset& offset)
   {
      // paintChildren(ctx, offset);
      doPaint(ctx, offset);
   }

   Size
   Box::size() const
   {
      return m_size;
   }

   void
   Box::addChildren(std::initializer_list<Ptr> children)
   {
      m_children.insert(m_children.end(), children);
   }

   void
   Box::addChild(Ptr child)
   {
      // QTR_DEBE(child.get() != nullptr);
      m_children.push_back(child);
   }

   void
   Box::setChild(Ptr child)
   {
      // QTR_DEBE(children_.size());

      if (child.get() != nullptr)
      {
         m_children = {child};
      }

      // QTR_DEBE(children_.size());
   }


   void
   Box::setParent(std::weak_ptr<Box> parent)
   {
      m_parent = parent;
   }

   Box::Ptr
   Box::getParent()
   {
      return m_parent.lock();
   }

   void
   Box::layoutChildren(const BoxConstraints& constraints)
   {
      // QTR_DEBE(children_.size());
      for (auto& child : m_children)
      {
         child->layout(constraints);
      }
   }

   void
   Box::paintChildren(PaintContext& ctx, const Offset& offset)
   {
      // QTR_DEBE(children_.size());
      for (auto& child : m_children)
      {
         // QTR_PASS();
         child->paint(ctx, offset);
      }
   }

   void
   Box::setSize(const Size size)
   {
      m_size = size;
   }
}
