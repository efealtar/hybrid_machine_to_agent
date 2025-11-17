# Raise the minimum version to get modern policies by default.
# 3.27 sets CMP0144 to NEW automatically.
# 3.15 is still a very safe and common choice if you can't use 3.27.
cmake_minimum_required(VERSION 3.15)
project(BoostExample CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# --- The Modern find_package Command ---
#
# Add the "CONFIG" keyword. This tells CMake:
# "First, try to find the modern BoostConfig.cmake file.
#  Only if that fails, fall back to the old FindBoost.cmake module."
#
# This single change fixes all the warnings.
find_package(Boost 1.83.0 REQUIRED CONFIG COMPONENTS filesystem)

# --- The rest of your file is perfect ---
add_executable(my_app src/main.cpp)

# This is already modern and correct!
target_link_libraries(my_app PRIVATE Boost::filesystem)

message(STATUS "Boost libraries found at: ${Boost_LIBRARIES}")
message(STATUS "Boost include directories: ${Boost_INCLUDE_DIRS}")