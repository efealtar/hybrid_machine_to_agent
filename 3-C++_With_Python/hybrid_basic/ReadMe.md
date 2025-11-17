    Set up the Environment (build venv): We created an isolated Python virtual environment (.venv) to manage our project's dependencies (pybind11) cleanly, avoiding system-wide installation issues.

    Compile the C++ Code (make a ...so binary): Using CMake and make, we compiled your C++ code (main.cpp) into a special shared library file (.so on Linux). This file is a native Python module that the Python interpreter can load and understand. The C++ add function is now callable from Python through this file.

    Run the Python Code (run test.py inside build folder): We ran our Python script from the build directory because that's where the compiled .so module is located. This allows Python's import pybind_example statement to find and load our C++ code.

You have successfully built a hybrid application, demonstrating the core workflow for integrating C++ and Python. This pattern of compiling C++ into a module and importing it in Python is the fundamental concept behind using tools like pybind11.
