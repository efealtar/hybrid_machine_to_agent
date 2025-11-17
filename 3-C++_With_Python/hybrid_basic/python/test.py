# The build process will create a file named pybind_example.*.so or
# pybind_example.*.pyd in a build directory. We will run this script
# from that directory.
import pybind_example

result = pybind_example.add(2, 3)
print(f"The result of adding 2 and 3 is: {result}")

# You can also see the docstrings we defined in C++
print(f"Module docstring: {pybind_example.__doc__}")
print(f"Function docstring: {pybind_example.add.__doc__}")