//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Widget_Flex.hpp>

namespace Qtr::Widget
{
   class Column : public Flex
   {
    public:
      static Flex::Ptr toPtr(Option::MainAxisAlignment, //
                             Option::CrossAxisAlignment crossAxisAlignment = Option::CrossAxisAlignment::start);

      Column(Option::MainAxisAlignment, Option::CrossAxisAlignment crossAxisAlignment = Option::CrossAxisAlignment::start)
         : Flex{Option::Axis::vertical, crossAxisAlignment}
      {
      }
   };


   inline Flex::Ptr
   Column::toPtr(Option::MainAxisAlignment  mainAxisAlignment, //
                 Option::CrossAxisAlignment crossAxisAlignment)
   {
      return std::make_shared<Column>(mainAxisAlignment, crossAxisAlignment);
   }

}
