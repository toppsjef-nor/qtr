//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <chrono>
#include <ostream>

#include <Qtr_Support_JsonWriter.hpp>

namespace Qtr
{
   struct KeyEvent
   {
      char                      ascii{};
      bool                      push{false};
      std::chrono::milliseconds timeStamp{};
   };

   std::ostream& operator<<(std::ostream&, const KeyEvent&);
}


namespace Qtr
{
   inline std::ostream&
   operator<<(std::ostream& os, const KeyEvent& value)
   {
      Qtr::Support::JsonWriter writer{os};
      writer << R"({"ascii":)" << value.ascii;
      writer << R"(, "push":)" << value.push;
      writer << R"(, "timeStamp":)" << value.timeStamp << '}';

      return os;
   }
}
