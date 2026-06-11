#include <Qtr_Angle.hpp>
#include <Qtr_Canvas.hpp>
#include <Qtr_Color.hpp>
#include <Qtr_Imgui_Program.hpp>
#include <Qtr_Imgui_Setup.hpp>
#include <Qtr_Paint.hpp>
#include <Qtr_Rectangle.hpp>
#include <Qtr_SweepAngle.hpp>

#include <Qtr_Demo_all.hpp>

namespace Qtr::Demo
{
   bool
   Oval::step()
   {
      std::uint16_t width{};
      std::uint16_t height{};
      Qtr::Imgui::Setup::getWindowSize(width, height);

      static auto ang = Qtr::Angle{};
      ang += Qtr::SweepAngle::fromDeg(1);
      const auto color4  = lint(Qtr::Colors::green, Qtr::Colors::blue, (1 - ang.cos()) / 2);
      const auto color4i = lint(Qtr::Colors::green, Qtr::Colors::yellow, ((1 + ang.cos())) / 3);

      const auto rectangle  = Qtr::Rectangle::fromLTRB(5, 5, width - 5, height - 5);
      const auto angle      = Qtr::Angle::fromDeg(20);
      const auto sweepAngle = Qtr::SweepAngle::fromDeg(350);
      const auto paint1     = Qtr::Paint{10, Qtr::Color{255, 0, 0, 200}, true};
      const auto paint2     = Qtr::Paint{10, Qtr::Colors::blue, true};
      const auto paint2i    = Qtr::Paint{10, color4i, true};
      const auto paint3     = Qtr::Paint{5, Qtr::Colors::yellow, false};
      m_canvas.drawRectangle(rectangle, paint2);
      m_canvas.drawOval(rectangle, paint2i);
      m_canvas.drawCircle(rectangle.center(), rectangle.size().shortestSide() / 3, paint1);
      m_canvas.drawLine(rectangle.leftTop(), rectangle.rightBottom(), paint1);
      m_canvas.drawOval(rectangle, paint3);

      const auto paint4 = Qtr::Paint{5, color4, false};

      static auto points = std::vector<Qtr::Offset>{{30, 30}, {60, 60}, {90, 30}, {120, 60}, {150, 30}, {180, 60}, {210, 30}};

      m_canvas.drawPoints(Qtr::Option::PointMode::lines, points, paint3);
      // canvas_.drawArc(rectangle, angle, sweepAngle, true, paint3);
      return true;
   }
}
