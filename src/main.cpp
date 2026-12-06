#include "project_core/greeter.hpp"

#include <iostream>

int main() {
    std::cout << project_core::format_greeting("C++20") << '\n';
    return 0;
}
