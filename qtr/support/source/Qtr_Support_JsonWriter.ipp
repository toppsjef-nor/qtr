//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Support_JsonFormat.hpp>


namespace Qtr::Support
{
   inline JsonWriter::JsonWriter(std::ostream& os)
      : m_os{os}
   {
   }

   template <typename T>
   JsonWriter&
   JsonWriter::operator<<(const T& value)
   {
      JsonFormat::write(m_os, value);
      return *this;
   }

   inline JsonWriter&
   JsonWriter::operator<<(std::ostream& (*f)(std::ostream&))
   {
      m_os << f;
      return *this;
   }
}
