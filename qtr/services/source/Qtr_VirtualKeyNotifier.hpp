//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_ChangeNotifier.hpp>
#include <Qtr_Option_VirtualKey.hpp>

#include <array>
#include <utility>

namespace Qtr
{
   class VirtualKeyNotifier : public ChangeNotifier<Option::VirtualKey, bool>
   {
    public:
      void readAndForward();

    private:
      static constexpr auto      m_vkSize = static_cast<int>(Option::VirtualKey::_end_);
      std::array<bool, m_vkSize> m_previousState{};
   };
}
