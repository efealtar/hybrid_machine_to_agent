cmake_minimum_required(VERSION 3.15)
project(MyProject CXX) # CXX means C++ project

# Create an executable target named "my_app" from the specified source files.
add_executable(my_app
    src/main.cpp
    src/operations.cpp
)

# This is the key!
# It tells CMake: "When compiling the 'my_app' target,
# add the 'include' directory to the search path for header files."
# This is why #include "math/operations.h" works from any .cpp file.
target_include_directories(my_app PUBLIC include)