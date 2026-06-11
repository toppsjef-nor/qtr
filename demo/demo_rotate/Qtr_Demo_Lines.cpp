#include <Qtr_Demo_Lines.hpp>
#include <Qtr_PaintContext.hpp>

#include <Qtr_Angle.hpp>
#include <Qtr_Color.hpp>
#include <Qtr_SweepAngle.hpp>

#include <Qtr_BoxBorder.hpp>
#include <Qtr_MACROS.hpp>
#include <Qtr_Widget_AspectRatio.hpp>
#include <Qtr_Widget_ColoredBox.hpp>
#include <Qtr_Widget_DecorationBox.hpp>
#include <Qtr_Widget_Flex.hpp>
#include <Qtr_Widget_FractionallySizedBox.hpp>
#include <Qtr_Widget_Ptr.hpp>
#include <Qtr_Widget_RichText.hpp>
#include <Qtr_Widget_SizedBox.hpp>

#include <chrono>
#include <thread>

namespace Qtr::Demo
{
   Lines::Lines(int maxLines, const Color color, const double speed, Widget::Ptr child)
      : m_maxLines{maxLines}
      , m_color{color}
      , m_speed{speed}
   {
      RenderBoxCreator::setChild(child);
   }

   std::shared_ptr<Lines>
   Lines::toPtr(int maxLines, const Color color, double speed, Widget::Ptr child)
   {
      return std::make_shared<Lines>(maxLines, color, speed, child);
   }

   Render::Box::Ptr
   Lines::createRenderBox(const BuildContext&)
   {
      return this->shared_from_this();
   }

   Size
   Lines::computeDryLayout(const BoxConstraints& constraints) const
   {
      return constraints.max();
   }

   void
   Lines::doLayout(const BoxConstraints& constraints)
   {
      layoutChildren(constraints);
      m_size = constraints.max();
   }

   void
   Lines::doPaint(PaintContext& ctx, //
                  const Offset& offset)
   {
      paintChildren(ctx, offset);

      const auto now = std::chrono::steady_clock().now();
      static const auto time0 = now;

      const auto diff = std::chrono::steady_clock().now() - time0;

      const auto n = diff.count();

      const auto angle0 = Qtr::Angle::fromDeg(m_speed * (n * 0.00000003));

      // draw points
      const auto center    = offset + size() * 0.5;
      const auto dotRadius = size().shortestSide() * 0.02;
      const auto dotEdge   = dotRadius * 0.2;
      const auto lineWidth = size().shortestSide() * 0.0002;
      const auto paint     = Paint{lineWidth, m_color, false};

      const auto bigRadiusWidth = size().width() * 0.48;
      const auto bigRadiusHeight = size().height() * 0.48;

      const auto step = Qtr::SweepAngle::fromDeg(360) / m_maxLines;
      for (auto angle1 = Qtr::SweepAngle{}; angle1 <= Qtr::SweepAngle::fromDeg(360); angle1 += step)
      {
         const auto a   = angle0 + angle1;
         const auto dxA = a.cos() * bigRadiusWidth;
         const auto dyA = a.sin() * bigRadiusHeight;
         const auto p1  = center + Offset(dxA, dyA);

         for (auto angle2 = angle1; angle2 <= Qtr::SweepAngle::fromDeg(360); angle2 += step)
         {
            const auto b   = angle0 + angle2;
            const auto dxB = b.cos() * bigRadiusWidth;
            const auto dyB = b.sin() * bigRadiusHeight;
            const auto p2  = center + Offset(dxB, dyB);

            ctx.canvas().drawLine(p1, p2, paint);
         }
      }
   }
}
