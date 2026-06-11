//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
namespace Qtr
{
   inline BoxConstraints::BoxConstraints(const AxisConstraints& width, const AxisConstraints& height)
      : m_width{width}
      , m_height{height}
   {
   }

   inline BoxConstraints
   BoxConstraints::fromMin(const std::int32_t minWidth, const std::int32_t minHeight)
   {
      return BoxConstraints{{minWidth, INT32_MAX}, {minHeight, INT32_MAX}};
   }

   inline BoxConstraints
   BoxConstraints::fromMax(const std::int32_t maxWidth, const std::int32_t maxHeight)
   {
      return BoxConstraints{{0, maxWidth}, {0, maxHeight}};
   }

   inline BoxConstraints
   BoxConstraints::fromTight(const std::int32_t width, const std::int32_t height)
   {
      return BoxConstraints{{width, width}, {height, height}};
   }

   inline BoxConstraints
   BoxConstraints::fromTight(const Size size)
   {
      return fromTight(size.width(), size.height());
   }

   inline Size
   BoxConstraints::max() const
   {
      return {m_width.max(), m_height.max()};
   }

   inline Size
   BoxConstraints::min() const
   {
      return {m_width.min(), m_height.min()};
   }


   inline AxisConstraints&
   BoxConstraints::width()
   {
      return m_width;
   }

   inline AxisConstraints&
   BoxConstraints::height()
   {
      return m_height;
   }

   inline const AxisConstraints&
   BoxConstraints::width() const
   {
      return m_width;
   }

   inline const AxisConstraints&
   BoxConstraints::height() const
   {
      return m_height;
   }

   // flutter constrain
   inline Size
   BoxConstraints::clamp(const Size value) const
   {
      return {m_width.clamp(value.width()), m_height.clamp(value.height())};
   }

   inline BoxConstraints
   BoxConstraints::constrain(const BoxConstraints& value) const
   {
      const auto wMin = m_width.clamp(value.width().min());
      const auto wMax = m_width.clamp(value.width().max());
      const auto hMin = m_height.clamp(value.height().min());
      const auto hMax = m_height.clamp(value.height().max());
      return {AxisConstraints{wMin, wMax}, AxisConstraints{hMin, hMax}};
   }


   inline BoxConstraints&
   BoxConstraints::reduceMax(const Size value)
   {
      m_width.setMax(std::min(m_width.max(), value.width()));
      m_height.setMax(std::min(m_height.max(), value.height()));
      return *this;
   }

   inline bool
   BoxConstraints::operator==(const BoxConstraints& other) const
   {
      return (other.m_width == m_width) && (other.m_height == m_height);
   }

   inline bool
   BoxConstraints::operator!=(const BoxConstraints& other) const
   {
      return !operator==(other);
   }

   inline std::ostream&
   operator<<(std::ostream& os, const BoxConstraints& value)
   {
      os << R"({"width":)" << value.width();
      os << R"({, "height":)" << value.height() << '}';
      return os;
   }

}
