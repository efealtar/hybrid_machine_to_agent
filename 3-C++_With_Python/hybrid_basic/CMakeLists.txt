cmake_minimum_required(VERSION 3.15)
project(pybind_cmake_example)

# New: Find the Python from the active virtual environment.
# This is crucial for finding the correct pybind11 installation.
find_package(Python REQUIRED COMPONENTS Interpreter Development)

# New: Execute a small Python script to get the pybind11 CMake directory
# and store it in the pybind11_DIR variable.
execute_process(
  COMMAND "${Python_EXECUTABLE}" -c "import pybind11; print(pybind11.get_cmake_dir())"
  OUTPUT_VARIABLE pybind11_DIR
  OUTPUT_STRIP_TRAILING_WHITESPACE
)

# Now, find_package will look in the directory we just found.
find_package(pybind11 REQUIRED)

# This part remains the same.
pybind11_add_module(pybind_example src/main.cpp)