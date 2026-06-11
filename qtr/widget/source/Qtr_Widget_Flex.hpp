//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Option_Axis.hpp>
#include <Qtr_Option_CrossAxisAlignment.hpp>
#include <Qtr_Option_MainAxisAlignment.hpp>
#include <Qtr_Widget_Base.hpp>
#include <Qtr_Widget_Ptr.hpp>
#include <Qtr_Widget_RenderBoxCreator.hpp>


namespace Qtr::Widget
{
   class Flex : public RenderBoxCreator
   {
    public:
      using Ptr = std::shared_ptr<Flex>;
      static Ptr toPtr(Option::Axis mainAxis, Option::MainAxisAlignment, Option::CrossAxisAlignment = Option::CrossAxisAlignment::start);

      Flex(Option::Axis mainAxis, Option::MainAxisAlignment, Option::CrossAxisAlignment = Option::CrossAxisAlignment::start);

      using RenderBoxCreator::addChild;
      using RenderBoxCreator::addChildren;

      Render::Box::Ptr createRenderBox(const BuildContext&) override;

    private:
      const Option::Axis               m_mainAxis;
      const Option::MainAxisAlignment  m_mainAxisAlignment;
      const Option::CrossAxisAlignment m_crossAxisAlignment;
   };
}
