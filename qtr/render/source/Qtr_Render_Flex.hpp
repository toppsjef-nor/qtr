//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Option_Axis.hpp>
#include <Qtr_Option_CrossAxisAlignment.hpp>
#include <Qtr_Option_MainAxisAlignment.hpp>
#include <Qtr_Render_Box.hpp>

#include <cstdint>

namespace Qtr::Render
{
   class Flex : public Box
   {
    public:
      Flex(Option::Axis mainAxis, Option::MainAxisAlignment, Option::CrossAxisAlignment);

      using Box::addChild;
      using Box::addChildren;

    protected:
      Size computeDryLayout(const BoxConstraints&) const override;
      void doLayout(const BoxConstraints&) override;
      void doPaint(PaintContext&, const Offset&) override;

      Size minSizeHorizontal() const;
      Size minSizeVertical() const;


      struct MainAxisSpaces
      {
         std::int32_t spaceBefore{};
         std::int32_t spaceBetween{};
         std::int32_t spaceAfter{};
      };

      static MainAxisSpaces calculateMainAxisSpaces(std::int32_t freeSize, std::int32_t n, Option::MainAxisAlignment);
      static std::int32_t   getCrossOffset(std::int32_t freeSize, std::int32_t widgetSize, Option::CrossAxisAlignment);

    private:
      Option::Axis               m_mainAxis{Option::Axis::vertical};
      Option::MainAxisAlignment  m_mainAxisAlignment{Option::MainAxisAlignment::start};
      Option::CrossAxisAlignment m_crossAxisAlignment{Option::CrossAxisAlignment::start};

      MainAxisSpaces m_mainAxisSpaces{};
      std::int32_t   m_sumMainAxis{};
      Size           m_maxSize{};
   };
}
