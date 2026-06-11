//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_BoxConstraints.hpp>
#include <Qtr_Offset.hpp>
#include <Qtr_PaintContext.hpp>
#include <Qtr_Render_Flex.hpp>


namespace Qtr::Render
{
   Flex::Flex(const Option::Axis               mainAxis, //
              const Option::MainAxisAlignment  mainAxisAlignment,
              const Option::CrossAxisAlignment crossAxisAlignment)
      : m_mainAxis{mainAxis}
      , m_mainAxisAlignment{mainAxisAlignment}
      , m_crossAxisAlignment{crossAxisAlignment}
   {
   }

   Size
   Flex::computeDryLayout(const BoxConstraints& constraints) const
   {
      return constraints.max();
   }

   void
   Flex::doLayout(const BoxConstraints& constraints)
   {
      m_maxSize = constraints.max();

      for (const auto& child : m_children)
      {
         child->layout(constraints);
      }

      if (m_mainAxis == Option::Axis::horizontal)
      {
         const auto minSize = minSizeHorizontal();

         m_sumMainAxis = minSize.width();

         if (constraints.max().width() > m_sumMainAxis)
         {
            m_mainAxisSpaces = calculateMainAxisSpaces(constraints.max().width() - m_sumMainAxis, m_children.size(), m_mainAxisAlignment);
         }
      }
      else // (mainAxis_ == Option::Axis::vertical)
      {
         const auto minSize = minSizeVertical();

         m_sumMainAxis      = minSize.height();
         if (constraints.max().width() > m_sumMainAxis)
         {
            m_mainAxisSpaces = calculateMainAxisSpaces(constraints.max().height() - m_sumMainAxis, m_children.size(), m_mainAxisAlignment);
         }
      }
      m_size = constraints.max();
   }

   void
   Flex::doPaint(PaintContext& paint, const Offset& a_offset)
   {
      auto offset = a_offset;

      if (m_mainAxis == Option::Axis::vertical)
      {
         offset += Offset{0, m_mainAxisSpaces.spaceBefore};

         for (auto child : m_children)
         {
            switch (m_crossAxisAlignment)
            {
               case Qtr::Option::CrossAxisAlignment::end:
                  child->paint(paint, offset + Qtr::Offset(m_maxSize.width() - child->size().width(), 0));
                  break;

               case Qtr::Option::CrossAxisAlignment::center:
                  child->paint(paint, offset + Qtr::Offset((m_maxSize.width() - child->size().width()) / 2, 0));
                  break;

               case Qtr::Option::CrossAxisAlignment::start:
               default:
                  child->paint(paint, offset);
            }
            offset += Offset{0, m_mainAxisSpaces.spaceBetween + child->size().height()};
         }
      }
      else // horisontal
      {
         const auto minSize = minSizeHorizontal();
         offset += Offset{m_mainAxisSpaces.spaceBefore, 0};

         for (auto child : m_children)
         {
            switch (m_crossAxisAlignment)
            {
               case Option::CrossAxisAlignment::start:
               {
                  child->paint(paint, offset);
                  break;
               }
               case Option::CrossAxisAlignment::center:
               {
                  const auto off2 = Size{0, (size().height() - child->size().height()) / 2};
                  child->paint(paint, offset + off2);
                  break;
               }
               case Option::CrossAxisAlignment::baseline: // use center for largest - and same start, baseline at bottom
               {
                  const auto off2 = Size{0, ((size().height() + minSize.height()) / 2)  - child->size().height()};
                  child->paint(paint, offset + off2);
                  break;
               }
               case Option::CrossAxisAlignment::end:
               {
                  const auto off2 = Size{0, (size().height() - child->size().height())};
                  child->paint(paint, offset + off2);
                  break;
               }
               case Option::CrossAxisAlignment::stretch:
               {
                  child->paint(paint, offset);
                  break;
               }
            }
            offset += Offset{m_mainAxisSpaces.spaceBetween + child->size().width(), 0};
         }
      }
   }


   Size
   Flex::minSizeHorizontal() const
   {
      auto minSize = Size{};

      for (const auto& child : m_children)
      {
         minSize.height() = std::max(child->size().height(), minSize.height());
         minSize.width() += child->size().width();
      }

      return minSize;
   }

   Size
   Flex::minSizeVertical() const
   {
      auto minSize = Size{};

      for (const auto& child : m_children)
      {
         minSize.height() += child->size().height();
         minSize.width() = std::max(child->size().width(), minSize.width());
      }

      return minSize;
   }

   Flex::MainAxisSpaces
   Flex::calculateMainAxisSpaces(const std::int32_t              freeSize, //
                                 const std::int32_t              n,
                                 const Option::MainAxisAlignment align)
   {
      switch (align)
      {
         case Option::MainAxisAlignment::start:
            return {0, 0, freeSize};
         case Option::MainAxisAlignment::end:
            return {freeSize, 0, 0};
         case Option::MainAxisAlignment::center:
            return {freeSize / 2, 0, freeSize / 2};
         case Option::MainAxisAlignment::spaceBetween:
            return {0, freeSize / (n - 1), 0};
         case Option::MainAxisAlignment::spaceAround:
         {
            const auto sp = freeSize / (n * 2);
            return {sp, sp * 2, sp};
         }
         case Option::MainAxisAlignment::spaceEvenly:
         {
            const auto sp = freeSize / (n + 1);
            return {sp, sp, sp};
         }
      }
      // center
      return {freeSize / 2, 0, freeSize / 2};
   }

   std::int32_t
   Flex::getCrossOffset(const std::int32_t               freeSize, //
                        const std::int32_t               widgetSize,
                        const Option::CrossAxisAlignment align)
   {
      switch (align)
      {
         case Option::CrossAxisAlignment::start:
            return 0;

         case Option::CrossAxisAlignment::center:
            return (freeSize - widgetSize) / 2;

         case Option::CrossAxisAlignment::end:
            return freeSize - widgetSize;

         case Option::CrossAxisAlignment::stretch:
         case Option::CrossAxisAlignment::baseline:
         default:
            return 0;
      }
   }
}
