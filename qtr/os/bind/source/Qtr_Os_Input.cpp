//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Os_Input.hpp>
#include <Qtr_Os_Windows_Input.hpp>


namespace Qtr::Os::Input
{
   bool
   isPushed(const Option::VirtualKey key)
   {
      return Windows::Input::isPushed(key);
   }

   std::optional<bool>
   isPushedActive(const Option::VirtualKey key)
   {
      return Windows::Input::isPushedActive(key);
   }
}
