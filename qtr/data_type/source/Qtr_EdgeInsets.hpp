//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <cstdint>
#include <ostream>

namespace Qtr
{
   class EdgeInsets
   {
    public:
      EdgeInsets() = default;
      EdgeInsets(std::int32_t left, std::int32_t top, std::int32_t right, std::int32_t bottom);

      static EdgeInsets all(std::int32_t width);
      static EdgeInsets zero();
      static EdgeInsets symentric(std::int32_t horizontal, std::int32_t vertical);

      std::int32_t left() const;
      std::int32_t top() const;
      std::int32_t right() const;
      std::int32_t bottom() const;

    private:
      std::int32_t m_left{};
      std::int32_t m_top{};
      std::int32_t m_right{};
      std::int32_t m_bottom{};
   };

   std::ostream& operator<<(std::ostream&, const EdgeInsets&);
}

namespace Qtr
{
   inline std::int32_t
   EdgeInsets::left() const
   {
      return m_left;
   }

   inline std::int32_t
   EdgeInsets::top() const
   {
      return m_top;
   }

   inline std::int32_t
   EdgeInsets::right() const
   {
      return m_right;
   }

   inline std::int32_t
   EdgeInsets::bottom() const
   {
      return m_bottom;
   }
}
