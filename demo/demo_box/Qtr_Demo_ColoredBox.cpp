#include <Qtr_BoxConstraints.hpp>
#include <Qtr_Canvas.hpp>
#include <Qtr_Color.hpp>
#include <Qtr_Imgui_Setup.hpp>

#include <Qtr_Demo_all.hpp>
#include <Qtr_Widget_ColoredBox.hpp>

#include <cstdint>

namespace Qtr::Demo
{
   ColoredBox::ColoredBox()
   {
      auto box  = Widget::ColoredBox{Colors::cyan};
      renderBox = box.createRenderBox({});
   }

   bool
   ColoredBox::step()
   {
      std::uint16_t width{};
      std::uint16_t height{};
      Qtr::Imgui::Setup::getWindowSize(width, height);
      auto boxConstraints = BoxConstraints::fromTight(width, height);

      renderBox->layout(boxConstraints);
      renderBox->paint(paintContext, {});

      return true;
   }
}
