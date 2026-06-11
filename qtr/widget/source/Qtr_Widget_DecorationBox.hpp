//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_BoxBorder.hpp>
#include <Qtr_EdgeInsets.hpp>
#include <Qtr_Widget_Base.hpp>
#include <Qtr_Widget_RenderBoxCreator.hpp>

namespace Qtr::Widget
{
   class DecorationBox : public RenderBoxCreator
   {
    public:
      struct Data
      {
         EdgeInsets           edgeInsets{};
         BoxBorder            boxBorder;
         std::optional<Color> innerColor{};
      };

      using Ptr = std::shared_ptr<DecorationBox>;

      static Ptr toPtr(const Data&, Base::Ptr child = {});

      using RenderBoxCreator::setChild;

      DecorationBox(const BoxBorder&, Base::Ptr child = {});
      DecorationBox(const EdgeInsets&, const BoxBorder&, Base::Ptr child = {});
      DecorationBox(const Data&, Base::Ptr child = {});

      Render::Box::Ptr createRenderBox(const BuildContext&) override;

    private:
      Data m_data;
   };
}
