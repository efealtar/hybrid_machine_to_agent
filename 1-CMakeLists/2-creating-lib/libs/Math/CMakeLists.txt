# my_project/libs/Math/CMakeLists.txt

# Create a library target named "Math".
# Libraries are collections of compiled code (.a, .so, .dll) that don't have a main() function.
add_library(Math
    src/operations.cpp
)

# Property Time! Attach the include directory to the library target.
# We use PUBLIC here. This is VERY important.
# PUBLIC means:
#   1. PRIVATE: When compiling 'Math' itself, use this include directory.
#   2. INTERFACE: When another target LINKS against 'Math', give it this include directory.
target_include_directories(Math
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)