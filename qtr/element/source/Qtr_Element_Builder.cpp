//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//

#include <Qtr_BoxConstraints.hpp>
#include <Qtr_BuildContext.hpp>
#include <Qtr_Element_Builder.hpp>
#include <Qtr_Element_RenderBoxHandler.hpp>
#include <Qtr_Element_StatefulHandler.hpp>
#include <Qtr_Element_StatelessHandler.hpp>
#include <Qtr_PaintContext.hpp>

namespace Qtr::Element
{
   Builder::Builder(Widget::Ptr top)
      : m_topWidget{top}
   {
      build(m_topWidget);
   }

   void
   Builder::build(Widget::Ptr widget)
   {
      build({}, {}, widget);
   }

   void
   Builder::layout(const Size size)
   {
      const auto boxConstraints = BoxConstraints::fromTight(size);

      if (m_topRenderBox.get() != nullptr)
      {
         m_topRenderBox->layout(boxConstraints);
      }
   }

   void
   Builder::paint()
   {

      if (m_topRenderBox.get() != nullptr)
      {
         PaintContext ctx{};
         auto         offset = Offset{};
         m_topRenderBox->paint(ctx, offset);
      }
   }

   void
   Builder::build(Render::Box::Ptr   parentRenderBox, //
                  Element::Base::Ptr parentElement,
                  Widget::Ptr        widget)
   {
      if (dynamic_cast<Widget::Stateless*>(widget.get()) != nullptr)
      {
         build(parentRenderBox, parentElement, static_pointer_cast<Widget::Stateless>(widget));
      }
      else if (dynamic_cast<Widget::RenderBoxCreator*>(widget.get()) != nullptr)
      {
         build(parentRenderBox, parentElement, static_pointer_cast<Widget::RenderBoxCreator>(widget));
      }
      else if (dynamic_cast<Widget::Stateful<>*>(widget.get()) != nullptr)
      {
         build(parentRenderBox, parentElement, static_pointer_cast<Widget::Stateful<>>(widget));
      }
   }

   void
   Builder::build(Render::Box::Ptr                   parentRenderBox, //
                  Element::Base::Ptr                 parentElement,
                  std::shared_ptr<Widget::Stateless> widget)
   {
      auto element = std::make_shared<Element::StatelessHandler>(widget);

      if (parentElement.get() != nullptr)
      {
         parentElement->addChild(element);
      }

      auto ctx    = BuildContext{};
      ctx.widget  = widget;
      ctx.element = parentElement;

      auto next = widget->build(ctx);

      build(parentRenderBox, element, next);
   }

   void
   Builder::build(Render::Box::Ptr                    parentRenderBox, //
                  Element::Base::Ptr                  parentElement,
                  std::shared_ptr<Widget::Stateful<>> widget)
   {
      auto element = std::make_shared<Element::StatefulHandler>(widget);

      if (parentElement.get() != nullptr)
      {
         parentElement->addChild(element);
      }

      auto ctx    = BuildContext{};
      ctx.widget  = widget;
      ctx.element = parentElement;

      auto state = widget->createState();

      auto widget2 = state->build(ctx);

      build(parentRenderBox, element, widget2);
   }

   void
   Builder::build(Render::Box::Ptr                          parentRenderBox, //
                  Element::Base::Ptr                        parentElement,
                  std::shared_ptr<Widget::RenderBoxCreator> widget)
   {
      auto element = std::make_shared<Element::RenderBoxHandler>(widget);

      if (parentElement.get() != nullptr)
      {
         parentElement->addChild(element);
      }

      auto ctx   = BuildContext{};
      ctx.widget = widget;

      auto renderBox = widget->createRenderBox(ctx);

      if (parentRenderBox.get() != nullptr)
      {
         parentRenderBox->addChild(renderBox);
         renderBox->setParent(parentRenderBox);
      }

      if (m_topRenderBox.get() == nullptr)
      {
         m_topRenderBox = renderBox;
      }

      for (auto&& child : widget->children())
      {
         build(renderBox, element, child);
      }
   }
}
