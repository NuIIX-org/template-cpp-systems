#include "project_core/greeter.hpp"

#include <gtest/gtest.h>

#include <stdexcept>

TEST(GreeterTest, FormatsValidTarget) {
    EXPECT_EQ(project_core::format_greeting("World"), "Hello from <PROJECT_NAME>, World!");
}

TEST(GreeterTest, RejectsEmptyTarget) {
    EXPECT_THROW(project_core::format_greeting(""), std::invalid_argument);
}
