//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_BorderSide.hpp>
#include <Qtr_Radius.hpp>

#include <optional>
#include <ostream>


namespace Qtr
{
   class BoxBorder
   {
    public:
      BoxBorder(const BorderSide&);
      BoxBorder(const BorderSide& left, const BorderSide& top, const BorderSide& right, const BorderSide& bottom);
      BoxBorder(const BorderSide&, Radius cornerRadius);

      const BorderSide&            left() const;
      const BorderSide&            top() const;
      const BorderSide&            right() const;
      const BorderSide&            bottom() const;
      const std::optional<Radius>& cornerRadius() const;

    private:
      BorderSide            m_leftBorder;
      BorderSide            m_topBorder;
      BorderSide            m_rightBorder;
      BorderSide            m_bottomBorder;
      std::optional<Radius> m_cornerRadius{};
   };

   std::ostream& operator<<(std::ostream&, const BoxBorder&);
}
