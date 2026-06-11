//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Widget_Flex.hpp>

namespace Qtr::Widget
{
   class Row : public Flex
   {
    public:
      static Flex::Ptr toPtr(Option::MainAxisAlignment  mainAxisAlignment, //
                             Option::CrossAxisAlignment crossAxisAlignment = Option::CrossAxisAlignment::start);

      Row(Option::MainAxisAlignment  mainAxisAlignment, //
          Option::CrossAxisAlignment crossAxisAlignment = Option::CrossAxisAlignment::start)
         : Flex{Option::Axis::horizontal, mainAxisAlignment, crossAxisAlignment}
      {
      }
   };

   inline Flex::Ptr
   Row::toPtr(Option::MainAxisAlignment  mainAxisAlignment, //
              Option::CrossAxisAlignment crossAxisAlignment)
   {
      return std::make_shared<Row>(mainAxisAlignment, crossAxisAlignment);
   }
}
