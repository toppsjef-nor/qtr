//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_BorderSide.hpp>

namespace Qtr
{
   BorderSide::BorderSide(const std::int32_t width, const Color color)
      : m_colorWidthList{{ColorWidth{color, width}}}
   {
   }

   BorderSide::BorderSide(const ColorWidthList& colorWidthList)
      : m_colorWidthList{colorWidthList}
   {
   }

   std::int32_t
   BorderSide::width() const
   {
      auto sumWidth = std::int32_t{};
      for (const auto& val : m_colorWidthList)
      {
         sumWidth += val.width;
      }
      return sumWidth;
   }

   const ColorWidthList&
   BorderSide::colorWidthList() const
   {
      return m_colorWidthList;
   }

   bool
   operator==(const BorderSide& lhs, const BorderSide& rhs)
   {
      return (lhs.width() == rhs.width()) && (lhs.colorWidthList() == rhs.colorWidthList());
   }

   std::ostream&
   operator<<(std::ostream& os, const BorderSide& value)
   {
      os << value.colorWidthList();
      return os;
   }
}
