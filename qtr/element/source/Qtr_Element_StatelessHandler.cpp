//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Element_StatelessHandler.hpp>

namespace Qtr::Element
{
   StatelessHandler::StatelessHandler(std::shared_ptr<Widget::Stateless> widget)
      : m_widget{widget}
   {
   }

   void
   StatelessHandler::addChild(std::shared_ptr<Base> child)
   {
      m_child = child;
   }


   void
   StatelessHandler::build(Render::Box::Ptr parentRenderBox, Base::Ptr parentElement)
   {
      if (parentElement.get() != nullptr)
      {
         parentElement->addChild(shared_from_this());
      }

      auto ctx    = BuildContext{};
      ctx.widget  = m_widget;
      ctx.element = parentElement;

      // auto next = widget->build(ctx);

      // build(parentRenderBox, element, next);
   }

}
