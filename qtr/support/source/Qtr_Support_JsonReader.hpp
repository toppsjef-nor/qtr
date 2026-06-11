//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#ifndef QTR_SUPPORT_JSONREADER_HPP
#define QTR_SUPPORT_JSONREADER_HPP

#include <istream>


namespace Qtr::Support
{
   class JsonReader
   {
    public:
      JsonReader(std::istream&);

      template <typename T>
      auto operator>>(T&) -> JsonReader&;

    private:
      std::istream& m_is;
   };
}


#include <Qtr_Support_JsonReader.ipp>

#endif
