#include <Qtr_Program.hpp>

#include <Qtr_Demo_Lines.hpp>
#include <Qtr_Widget_ColoredBox.hpp>
#include <Qtr_Widget_FractionallySizedBox.hpp>
#include <Qtr_Widget_Stack.hpp>
#include <Qtr_Widget_Align.hpp>
#include <Qtr_Focus_Manager.hpp>


#include <memory>

int
main()
{
   auto stack = Qtr::Widget::Stack::toPtr();

   const auto value = 0.2;

   const auto colorT0 = lint(Qtr::Colors::green, Qtr::Colors::black, value);
   const auto colorT1 = lint(Qtr::Colors::red, Qtr::Colors::black, value);
   const auto colorT2 = lint(Qtr::Colors::red, Qtr::Colors::black, value);
   const auto colorM0 = lint(Qtr::Colors::blue, Qtr::Colors::black, value);
   const auto colorM1 = lint(lint(Qtr::Colors::green, Qtr::Colors::blue, 0.2), Qtr::Colors::black, value);
   const auto colorM2 = lint(Qtr::Colors::red, Qtr::Colors::black, value);
   const auto colorB0 = lint(Qtr::Colors::black, Qtr::Colors::black, value);
   const auto colorB1 = lint(Qtr::Colors::cyan, Qtr::Colors::black, value);
   const auto colorB2 = lint(Qtr::Colors::magenta, Qtr::Colors::black, value);

   const auto linesColor = Qtr::Colors::yellow;

   { // Upper left
      auto widget = Qtr::Widget::Ptr{};
      widget      = Qtr::Widget::ColoredBox::toPtr({colorT0, colorT1, colorM1, colorM0});
      widget      = Qtr::Demo::Lines::toPtr(15, linesColor , - 1, widget);
      widget      = Qtr::Widget::Align::toPtr(Qtr::Alignment::center(), widget);
      widget      = Qtr::Widget::FractionallySizedBox::toPtr(0.5, 0.5, widget);
      stack->addChild(Qtr::Alignment{-1, -1}, widget);
   }
   { // Upper right
      auto widget = Qtr::Widget::Ptr{};
      widget      = Qtr::Widget::ColoredBox::toPtr({colorT1, colorT2, colorM2, colorM1});
      widget      = Qtr::Demo::Lines::toPtr(15, linesColor, 1, widget);
      widget      = Qtr::Widget::FractionallySizedBox::toPtr(0.5, 0.5, widget);
      stack->addChild(Qtr::Alignment{1, -1}, widget);
   }
   { // Bottom right
      auto widget = Qtr::Widget::Ptr{};
      widget      = Qtr::Widget::ColoredBox::toPtr({colorM1, colorM2, colorB2, colorB1});
      widget      = Qtr::Demo::Lines::toPtr(15, linesColor , - 1, widget);
      widget      = Qtr::Widget::FractionallySizedBox::toPtr(0.5, 0.5, widget);
      stack->addChild(Qtr::Alignment{1, 1}, widget);
   }
   { // Bottom left
      auto widget = Qtr::Widget::Ptr{};
      widget      = Qtr::Widget::ColoredBox::toPtr({colorM0, colorM1, colorB1, colorB0});
      widget      = Qtr::Demo::Lines::toPtr(15, linesColor, 1, widget);
      widget      = Qtr::Widget::FractionallySizedBox::toPtr(0.5, 0.5, widget);
      stack->addChild(Qtr::Alignment{-1, 1}, widget);
   }
   {
      auto widget = Qtr::Widget::Ptr{};
      widget      = Qtr::Demo::Lines::toPtr(7, Qtr::Colors::white, 2, widget);
      widget      = Qtr::Widget::FractionallySizedBox::toPtr(0.23, 0.23, widget);
      stack->addChild(Qtr::Alignment{}, widget);
   }
   {
      auto widget = Qtr::Widget::Ptr{};
      widget      = Qtr::Demo::Lines::toPtr(5, linesColor, 3, widget);
      widget      = Qtr::Widget::FractionallySizedBox::toPtr(0.08, 0.08, widget);

      const auto ma = 0.99;
      const auto mi = -ma;

      stack->addChild(Qtr::Alignment{mi, mi}, widget);
      stack->addChild(Qtr::Alignment{mi, 0}, widget);
      stack->addChild(Qtr::Alignment{mi, ma}, widget);
      stack->addChild(Qtr::Alignment{0, mi}, widget);
      stack->addChild(Qtr::Alignment{0, ma}, widget);
      stack->addChild(Qtr::Alignment{ma, mi}, widget);
      stack->addChild(Qtr::Alignment{ma, 0}, widget);
      stack->addChild(Qtr::Alignment{ma, ma}, widget);
   }



   auto program = Qtr::Program{"QTR GUI Program", Qtr::Size{1000, 1000}, true};
   program.initRun(stack);
   while (program.runStep())
   {
   }
}
