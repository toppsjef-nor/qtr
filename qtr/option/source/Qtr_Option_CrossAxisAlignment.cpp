//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//

#include <Qtr_Option_CrossAxisAlignment.hpp>
#include <ostream>

namespace Qtr::Option
{
   std::ostream&
   operator<<(std::ostream& os, const CrossAxisAlignment value)
   {
      os << "CrossAxisAlignment::";
      switch (value)
      {
         case CrossAxisAlignment::start:
            return os << "start";
         case CrossAxisAlignment::end:
            return os << "end";
         case CrossAxisAlignment::center:
            return os << "center";
         case CrossAxisAlignment::stretch:
            return os << "stretch";
         case CrossAxisAlignment::baseline:
            return os << "baseline";
      }
      return os << static_cast<int>(value);
   }
}
