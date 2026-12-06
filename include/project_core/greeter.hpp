#pragma once

#include <string>
#include <string_view>

namespace project_core {

/// Formats a greeting message for the specified target name.
/// @throws std::invalid_argument if `target` is empty.
std::string format_greeting(std::string_view target);

}  // namespace project_core
