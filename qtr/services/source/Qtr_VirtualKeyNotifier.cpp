//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include "Qtr_VirtualKeyNotifier.hpp"

#include <Qtr_Os_Input.hpp>


namespace Qtr
{
   void
   VirtualKeyNotifier::readAndForward()
   {
      for (int i = 0; i < m_vkSize; ++i)
      {
         const auto key   = static_cast<Option::VirtualKey>(i);
         const auto value = Qtr::Os::Input::isPushedActive(key);
         if (value.has_value())
         {
            if (value.value() != m_previousState[i])
            {
               m_previousState[i] = value.value();
               this->notifyAll(key, value.value());
            }
         }
      }
   }
}
