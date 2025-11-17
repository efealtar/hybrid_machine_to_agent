    Executable: A program that can be run (e.g., my_app). Created with add_executable().

    Library: A bundle of code meant to be used by other targets (e.g., my_math_library). Created with add_library().

Once you have a target, you attach properties to it. These properties tell CMake how to build that specific target. The most important commands for this are:

    target_include_directories(): "When you compile this target, look for headers in these folders."

    target_link_libraries(): "To build this target, it needs the code from these other library targets."

    target_sources(): "These are the source files that make up this target."

    target_compile_definitions(): "When compiling this target, add these preprocessor definitions (e.g., -DDEBUG)."
