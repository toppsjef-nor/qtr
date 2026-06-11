//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Option_VirtualKey.hpp>

#include <optional>

namespace Qtr::Os::Windows::Input
{
   bool                isPushed(Option::VirtualKey);
   std::optional<bool> isPushedActive(Option::VirtualKey);
}
