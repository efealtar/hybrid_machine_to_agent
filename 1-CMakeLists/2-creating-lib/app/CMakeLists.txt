# my_project/app/CMakeLists.txt

add_executable(my_app main.cpp)

# This is the magic!
# It tells CMake: "The 'my_app' target needs the 'Math' target to be built."
# CMake automatically handles:
#   1. Building the Math library first.
#   2. Linking the compiled Math library code to my_app.
#   3. Because Math used PUBLIC for its include directory, my_app automatically
#      inherits it! We don't need another target_include_directories() here.
target_link_libraries(my_app PRIVATE Math)