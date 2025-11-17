# my_project/CMakeLists.txt

cmake_minimum_required(VERSION 3.15)
project(MyProject CXX)

# This command tells CMake to step into the 'libs/Math' folder
# and execute its CMakeLists.txt. This will create the "Math" library target.
add_subdirectory(libs/Math)

# This command tells CMake to step into the 'app' folder
# and execute its CMakeLists.txt. This will create our executable target.
add_subdirectory(app)