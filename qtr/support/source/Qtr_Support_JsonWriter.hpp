//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#ifndef QTR_SUPPORT_JSONWRITER_HPP
#define QTR_SUPPORT_JSONWRITER_HPP

#include <ostream>


namespace Qtr::Support
{
   class JsonWriter
   {
    public:
      JsonWriter(std::ostream&);

      template <typename T>
      auto operator<<(const T&) -> JsonWriter&;

      auto operator<<(std::ostream& (*)(std::ostream&)) -> JsonWriter&;

    private:
      std::ostream& m_os;
   };
}


#include <Qtr_Support_JsonWriter.ipp>

#endif
