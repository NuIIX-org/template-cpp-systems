cmake_minimum_required(VERSION 3.22)
project(project_core VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

option(BUILD_TESTING "Build unit tests with GoogleTest" ON)

add_library(project_core_lib
  src/greeter.cpp
)

target_include_directories(project_core_lib
  PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
)

if(MSVC)
  target_compile_options(project_core_lib PRIVATE /W4 /WX)
else()
  target_compile_options(project_core_lib PRIVATE -Wall -Wextra -Wpedantic -Werror)
endif()

add_executable(project_app
  src/main.cpp
)
target_link_libraries(project_app PRIVATE project_core_lib)
if(MSVC)
  target_compile_options(project_app PRIVATE /W4 /WX)
else()
  target_compile_options(project_app PRIVATE -Wall -Wextra -Wpedantic -Werror)
endif()

if(BUILD_TESTING)
  include(CTest)
  include(FetchContent)
  FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.15.2.zip
    DOWNLOAD_EXTRACT_TIMESTAMP TRUE
  )
  set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
  FetchContent_MakeAvailable(googletest)

  add_executable(project_tests
    tests/test_greeter.cpp
  )
  target_link_libraries(project_tests PRIVATE project_core_lib GTest::gtest_main)
  if(MSVC)
    target_compile_options(project_tests PRIVATE /W4 /WX)
  else()
    target_compile_options(project_tests PRIVATE -Wall -Wextra -Wpedantic -Werror)
  endif()

  include(GoogleTest)
  gtest_discover_tests(project_tests)
endif()
