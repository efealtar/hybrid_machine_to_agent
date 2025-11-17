Best Practices for Growing Projects

    Modularize with Libraries: Any distinct "unit" of your project should be a library in its own subdirectory with its own CMakeLists.txt. (e.g., Rendering, Physics, UI, CoreUtils).

    Standard Directory Structure: Always use the include/ and src/ pattern for your libraries and executables. This cleanly separates the public API (headers) from the private implementation (source files).

    Use add_subdirectory() to compose your project: Your top-level CMakeLists.txt should be very simple: project() and a list of add_subdirectory() calls. All the build logic lives with the code it's building.

    Embrace target_* commands: Always prefer target_link_libraries, target_include_directories, etc. Avoid the old global commands (link_libraries, include_directories) as they pollute the global scope and make projects very hard to debug.
