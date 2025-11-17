#include <pybind11/pybind11.h>

// A simple function that adds two integers
int add(int i, int j) {
    return i + j;
}

namespace py = pybind11;

// The PYBIND11_MODULE macro creates a function that will be called when the Python
// module is imported. The first argument is the name of the module (must match
// the name in CMakeLists.txt) and the second argument is a variable of type
// py::module_ which is the main interface for creating bindings.
PYBIND11_MODULE(pybind_example, m) {
    m.doc() = "A minimal pybind11 example plugin"; // Optional module docstring

    // The m.def() function generates binding code that exposes the add() function
    // to Python. The first argument is the name of the function in Python, and
    // the second is a pointer to the C++ function.
    m.def("add", &add, "A function that adds two numbers");
}