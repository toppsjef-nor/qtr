//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Support_JsonFormat.hpp>


namespace Qtr::Support
{
   inline JsonReader::JsonReader(std::istream& is)
      : m_is{is}
   {
   }

   template <typename T>
   inline JsonReader&
   JsonReader::operator>>(T& value)
   {
      JsonFormat::read(m_is, value);
      return *this;
   }
}
