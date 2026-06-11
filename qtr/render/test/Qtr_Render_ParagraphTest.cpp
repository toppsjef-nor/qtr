//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Render_Paragraph.hpp>

#include <Qtr_CanvasStub.hpp>
#include <Qtr_PaintContext.hpp>
#include <Qtr_Text_Paragraph.hpp>

#include <gtest/gtest.h>

#include <Qtr_MACROS.hpp>

namespace Qtr::Render::ParagraphTest
{
   bool
   operator==(const Paragraph::TextInfo& lhs, const Paragraph::TextInfo& rhs)
   {
      return lhs.text == rhs.text;
   }

   std::ostream&
   operator<<(std::ostream& os, const Paragraph::TextInfo& value)
   {
      return os << '"' << value.text << '"';
   }

   template <typename T>
   std::ostream&
   operator<<(std::ostream& os, const std::vector<T>& value)
   {
      os << '[';
      for (const auto& v : value)
      {
         os << ' ' << v << ' ';
      }
      return os << ']';
   }

   bool
   operator!=(const Paragraph::TextInfo& lhs, const Paragraph::TextInfo& rhs)
   {
      return !operator==(lhs, rhs);
   }

   using Line  = Paragraph::Line;
   using Lines = Paragraph::Lines;


   struct Fixture
   {
      Render::Paragraph paragraph{};
      CanvasStub        canvasStub{};
      PaintContext      paintContext{canvasStub};
   };

   GTEST_TEST(Qtr_Render_ParagraphTest, append)
   {
      {
         auto fixture = Fixture{};

         fixture.paragraph.append(Text::Paragraph{"1"});
         fixture.paragraph.append(Text::Paragraph{"2\n\n3"});
         // const auto expected = Lines{Line{{{"1"}, {"2"}}, {}}, Line{{{""}}}, Line{{{"3"}}}};
         // BOOST_TEST(fixture.paragraph.lines_ == expected, fixture.paragraph.lines_);
      }
      {
         // auto textParagraph = Text::Paragraph{"oneLine\n"};
         // auto value         = Paragraph{textParagraph};
         // BOOST_REQUIRE(value.lines_.size() == 2);
      }
   }

}
