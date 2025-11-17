#include <iostream>

// Because the command target_include_directories(my_app PUBLIC include) 
// tells the compiler: "Treat the include folder as a top-level 
// place to search for headers."
#include "math/operations.h" 



int main() {
    std::cout << "2 + 3 = " << add(2, 3) << std::endl;
    return 0;
}