cmake_minimum_required(VERSION 3.14)
project(OOPAssignment)
set(CMAKE_CXX_STANDARD 17)
include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/heads/main.zip
)
FetchContent_MakeAvailable(googletest)
enable_testing()
add_library(core
    src/Student.cpp
    src/Teacher.cpp
)
target_include_directories(core PUBLIC src)
add_executable(runTests tests/test_main.cpp)
target_link_libraries(runTests core gtest_main)
include(GoogleTest)
gtest_discover_tests(runTests)
