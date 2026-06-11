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

#include <memory>

namespace Qtr::Demo
{
   class Lines
      : public Render::Box
      , public Widget::RenderBoxCreator
      , public std::enable_shared_from_this<Lines>
   {
    public:
      Lines(int maxLines, Color, double speed, Widget::Ptr child = {});

      static std::shared_ptr<Lines> toPtr(int maxLines, Color, double speed, Widget::Ptr child = {});

      Render::Box::Ptr createRenderBox(const BuildContext&) override;

      Size computeDryLayout(const BoxConstraints&) const override;
      void doLayout(const BoxConstraints&) override;
      void doPaint(PaintContext&, const Offset&) override;

    private:
      int    m_maxLines{10};
      Color  m_color;
      double m_speed{1};
   };
}
