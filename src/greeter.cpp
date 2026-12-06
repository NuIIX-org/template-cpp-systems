#include "project_core/greeter.hpp"

#include <stdexcept>
#include <string>
#include <string_view>

namespace project_core {

std::string format_greeting(std::string_view target) {
    if (target.empty()) {
        throw std::invalid_argument("target must not be empty");
    }
    return std::string("Hello from <PROJECT_NAME>, ") + std::string(target) + "!";
}

}  // namespace project_core
