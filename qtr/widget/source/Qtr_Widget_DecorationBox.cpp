//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Render_DecorationBox.hpp>
#include <Qtr_Widget_DecorationBox.hpp>

namespace Qtr::Widget
{
   DecorationBox::Ptr
   DecorationBox::toPtr(const Data& data, Base::Ptr child)
   {
      return std::make_shared<DecorationBox>(data, child);
   }

   DecorationBox::DecorationBox(const BoxBorder& boxBorder, Base::Ptr child)
      : m_data{.boxBorder = boxBorder}
   {
      if (child)
      {
         setChild(child);
      }
   }

   DecorationBox::DecorationBox(const EdgeInsets& edgeInsets, //
                                const BoxBorder&  boxBorder,
                                Base::Ptr         child)
      : m_data{.edgeInsets = edgeInsets, .boxBorder = boxBorder}
   {
      if (child)
      {
         setChild(child);
      }
   }

   DecorationBox::DecorationBox(const Data& data, //
                                Base::Ptr   child)
      : m_data{data}
   {
      if (child)
      {
         setChild(child);
      }
   }

   Render::Box::Ptr
   DecorationBox::createRenderBox(const BuildContext&)
   {
      if (m_data.innerColor.has_value())
      {
         return std::make_shared<Render::DecorationBox>(m_data.boxBorder, m_data.edgeInsets, m_data.innerColor.value());
      }
      return std::make_shared<Render::DecorationBox>(m_data.boxBorder, m_data.edgeInsets);
   }
}
