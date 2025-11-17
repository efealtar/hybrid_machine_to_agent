# Set the minimum required version of CMake
cmake_minimum_required(VERSION 4.0)

# Set the project name and language
project(MyProject CXX)

# --- Fetch Google Test ---
# Use CMake's FetchContent module to download and configure Google Test
include(FetchContent)
FetchContent_Declare(
  googletest
  GIT_REPOSITORY https://github.com/google/googletest.git
  GIT_TAG    v1.17.0
)
# For other versions, see: https://github.com/google/googletest/releases

# Make Google Test available to our project
FetchContent_MakeAvailable(googletest)


# --- Application Logic Library ---
# It's good practice to build your core logic as a library.
# This way, both your main application and your tests can use it.
add_library(app_logic
    src/calculator.cpp
)

# Make sure the library can find its own header files
target_include_directories(app_logic PUBLIC src)


# --- Main Application Executable ---
add_executable(my_app src/main.cpp)

# Link our application against the logic library
target_link_libraries(my_app PRIVATE app_logic)


# --- Testing Setup ---
# Enable testing for the project
enable_testing()

# Create an executable for our tests
add_executable(run_tests
    tests/calculator_test.cpp
)

# Link the test executable against our logic library AND Google Test
target_link_libraries(run_tests PRIVATE app_logic GTest::gtest_main)

# Add the test to CTest (CMake's test runner)
include(GoogleTest)
gtest_discover_tests(run_tests)