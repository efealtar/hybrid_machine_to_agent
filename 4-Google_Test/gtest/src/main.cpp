#include <iostream>
#include "calculator.h"

int main() {
    Calculator calc;
    int result = calc.add(5, 7);
    std::cout << "The result is: " << result << std::endl;
    return 0;
}