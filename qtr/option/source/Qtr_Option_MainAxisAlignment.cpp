//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//

#include <Qtr_Option_MainAxisAlignment.hpp>
#include <ostream>

namespace Qtr::Option
{
   std::ostream&
   operator<<(std::ostream& os, const MainAxisAlignment value)
   {
      os << "MainAxisAlignment::";
      switch (value)
      {
         case MainAxisAlignment::start:
            return os << "start";
         case MainAxisAlignment::end:
            return os << "end";
         case MainAxisAlignment::center:
            return os << "center";
         case MainAxisAlignment::spaceBetween:
            return os << "spaceBetween";
         case MainAxisAlignment::spaceAround:
            return os << "spaceAround";
         case MainAxisAlignment::spaceEvenly:
            return os << "spaceEvenly";
      }
      return os << static_cast<int>(value);
   }
}
