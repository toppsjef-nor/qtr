//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_BoxConstraints.hpp>
#include <Qtr_Offset.hpp>
#include <Qtr_PaintContext.hpp>
#include <Qtr_Size.hpp>

#include <initializer_list>
#include <memory>
#include <vector>

namespace Qtr::Render
{
   class Box
   {
    public:
      using Ptr = std::shared_ptr<Box>;

      void layout(const BoxConstraints&);
      void paint(PaintContext&, const Offset&);

      Size size() const;

      void addChildren(std::initializer_list<Ptr>);
      void addChild(Ptr);
      void setChild(Ptr);

      void setParent(std::weak_ptr<Box>);
      Ptr  getParent();

      virtual Size computeDryLayout(const BoxConstraints&) const = 0;

    protected:
      virtual void doLayout(const BoxConstraints&)       = 0;
      virtual void doPaint(PaintContext&, const Offset&) = 0;

      void layoutChildren(const BoxConstraints&);
      void paintChildren(PaintContext&, const Offset&);

      void setSize(Size);

      Size m_size{};

      std::vector<Ptr>   m_children{};
      std::weak_ptr<Box> m_parent{};
   };
}
