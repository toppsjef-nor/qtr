#include <Qtr_Imgui_Setup.hpp>

#include <Qtr_Color.hpp>

#include <Qtr_BoxBorder.hpp>
#include <Qtr_Demo_all.hpp>
#include <Qtr_Widget_AspectRatio.hpp>
#include <Qtr_Widget_ColoredBox.hpp>
#include <Qtr_Widget_DecorationBox.hpp>
#include <Qtr_Widget_Flex.hpp>
#include <Qtr_Widget_FractionallySizedBox.hpp>
#include <Qtr_Widget_Ptr.hpp>
#include <Qtr_Widget_RichText.hpp>
#include <Qtr_Widget_Row.hpp>
#include <Qtr_Widget_SizedBox.hpp>

namespace Qtr::Demo
{
   Stack::Stack()
   {
      auto stack = std::make_shared<Widget::Stack>();

      stack->addChild(Alignment{-1, -1}, Widget::ColoredBox::toPtr({Color{12, 78, 56}, Colors::blue, Colors::red, Colors::blue}));

      {
         Widget::Ptr box1 = {};
         box1             = Widget::ColoredBox::toPtr(Colors::red, box1);
         box1             = Widget::SizedBox::toPtr(Size{100, 100}, box1);
         stack->addChild(Alignment::center(), box1);
      }

      {
         Widget::Ptr box1 = {};
         box1             = Widget::ColoredBox::toPtr(Colors::green, box1);
         box1             = Widget::SizedBox::toPtr(Size{200, 200}, box1);
         stack->addChild(Alignment::rightTop(), box1);
      }

      {
         Widget::Ptr box1           = {};
         const auto  colorWidthList = ColorWidthList{ColorWidth{Color{10, 10, 85}, 5}, {Colors::blue, 10}, {Color{70, 70, 255}, 4}};
         const auto  borderSide     = BorderSide{colorWidthList};
         const auto  boxBorder      = BoxBorder{borderSide, Radius{7}};
         box1                       = Widget::DecorationBox::toPtr({.boxBorder = boxBorder, .innerColor = Color{0, 0, 255, 255}}, box1);
         box1                       = Widget::SizedBox::toPtr(Size{200, 300}, box1);
         stack->addChild(Alignment{0.97, 0.5}, box1);
      }

      {
         Widget::Ptr box1 = {};
         box1             = Widget::ColoredBox::toPtr({Colors::blue, Colors::yellow, Colors::yellow, Colors::red}, box1);
         box1             = Widget::AspectRatio::toPtr(1, 1, box1);
         box1             = Widget::FractionallySizedBox::toPtr(0.1, 0.1, box1);
         stack->addChild(Alignment{-0.95, 0}, box1);
      }

      {
         auto box1 = Qtr::Widget::Flex::toPtr( //
            Qtr::Option::Axis::vertical,
            Qtr::Option::MainAxisAlignment::spaceAround,
            Qtr::Option::CrossAxisAlignment::center);
         auto box2 = Widget::ColoredBox::toPtr(Qtr::Color{}, box1);
         auto box3 = Widget::FractionallySizedBox::toPtr(0.2, 0.8, box2);
         for (auto color : {Qtr::Colors::blue, Qtr::Colors::red, Qtr::Colors::green, Qtr::Colors::yellow})
         {
            auto cb    = Qtr::Widget::ColoredBox::toPtr(color);
            auto child = Qtr::Widget::SizedBox::toPtr(Size{200, 50}, cb);
            box1->addChild(child);
         }
         stack->addChild(Alignment{0.4, -0.8}, box3);
      }

      {
         const auto blueW = lint(Colors::blue, Colors::black, 0.5);
         const auto blueB = lint(Colors::blue, Colors::yellow, 0.3);
         const auto blue  = lint(Color{0, 255, 0}, Color{0, 0, 255}, 1.0);

         const auto left   = BorderSide{{ColorWidth{blueW, 3}, {blue, 13}, {blueB, 3}}};
         const auto top    = BorderSide{{ColorWidth{blueW, 3}, {blue, 13}, {blueB, 3}}};
         const auto right  = BorderSide{{ColorWidth{blueB, 3}, {blue, 13}, {blueW, 3}}};
         const auto bottom = BorderSide{{ColorWidth{blueB, 3}, {blue, 13}, {blueW, 3}}};

         const auto boxBorder = BoxBorder{left, top, right, bottom};

         Widget::Ptr box1 = {};
         box1             = Widget::ColoredBox::toPtr(Color{0, 255, 0, 30}, box1);
         box1             = Widget::DecorationBox::toPtr({.boxBorder = boxBorder}, box1);
         //         box1             = Widget::AspectRatio::toPtr(1, 1, box1);
         box1 = Widget::FractionallySizedBox::toPtr(0.25, 0.25, box1);
         stack->addChild(Alignment{-0.45, -0.8}, box1);
      }

      {
         const auto greenB = lint(Colors::red, Colors::black, 0.4);
         const auto greenS = lint(Colors::red, Colors::white, 0.4);
         const auto middle = lint(Colors::red, Colors::white, 0.0);

         const auto left   = BorderSide{{ColorWidth{greenB, 5}, {middle, 15}, {greenS, 5}}};
         const auto top    = BorderSide{{ColorWidth{greenB, 5}, {middle, 15}, {greenS, 5}}};
         const auto right  = BorderSide{{ColorWidth{greenS, 5}, {middle, 15}, {greenB, 5}}};
         const auto bottom = BorderSide{{ColorWidth{greenS, 5}, {middle, 15}, {greenB, 5}}};

         const auto boxBorder = BoxBorder{left, top, right, bottom};

         Widget::Ptr box1 = {};
         // box1             = Widget::ColoredBox::toPtr(Color{255,255,0, 160}, box1);
         auto row = Widget::Row::toPtr(Option::MainAxisAlignment::spaceAround, Option::CrossAxisAlignment::baseline);
         row->addChild(Widget::SizedBox::toPtr(Size{50, 50}, Widget::ColoredBox::toPtr({Colors::blue, Colors::blue, Colors::blue, Color{0, 0, 255, 0}})));
         row->addChild(Widget::SizedBox::toPtr(Size{50, 50}, Widget::ColoredBox::toPtr({Colors::white, Colors::blue, Colors::black, Colors::red})));
         row->addChild(Widget::SizedBox::toPtr(Size{50, 100}, Widget::ColoredBox::toPtr({Colors::green, Colors::blue, Colors::green, Colors::red})));
         box1 = Widget::DecorationBox::toPtr({.edgeInsets = EdgeInsets{100, 100, 0, 0}, .boxBorder = boxBorder, .innerColor = Colors::white}, row);
         box1 = Widget::FractionallySizedBox::toPtr(0.4, 0.4, box1);
         stack->addChild(Alignment{-0.95, 0.95}, box1);
      }


      {
         auto box1 = Widget::RichText::toPtr("");
         box1->append("Fra Dag til Dag", Text::Scaler(3), Colors::red);
         stack->addChild(Alignment{-0.45, -0.8}, box1);
      }

      builder.build(stack);
   }

   bool
   Stack::step()
   {
      // QTR_PASS();
      std::uint16_t width{};
      std::uint16_t height{};
      Qtr::Imgui::Setup::getWindowSize(width, height);
      const auto boxConstraints = BoxConstraints::fromTight(width, height);
      builder.layout({width, height});
      builder.paint();

      return true;
   }
}
