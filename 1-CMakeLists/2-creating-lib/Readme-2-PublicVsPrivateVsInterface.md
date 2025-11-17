Understanding PUBLIC vs. PRIVATE vs. INTERFACE

This is the most critical concept for target_link_libraries and target_include_directories.

    PRIVATE: The property (e.g., include path or linked library) is only for building this target. It is not passed on to targets that link against this one.

        Example: my_app links to Math privately. No one links to my_app, so it's a private dependency.

    PUBLIC: The property is for building this target AND for any other targets that link against it. It's both PRIVATE and INTERFACE.

        Example: The Math library's include directory. Math needs it to compile, and any target linking to Math (like my_app) also needs it to see the headers.

    INTERFACE: The property is only for targets that link against this one. The target itself doesn't use it.

        Example: A header-only library. The library itself doesn't compile, so it has no PRIVATE needs, but anyone using it needs the include paths.

Rule of Thumb:

    When defining a library, use PUBLIC for include directories that contain its public headers.

    When linking a library to an executable, use PRIVATE.

    When linking a library (libA) to another library (libB), ask: "Does code that uses libB also need to see headers from libA?"

        If yes -> target_link_libraries(libB PUBLIC libA)

        If no -> target_link_libraries(libB PRIVATE libA)
