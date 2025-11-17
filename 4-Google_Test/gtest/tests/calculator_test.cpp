#include <gtest/gtest.h>
#include "calculator.h" // The header for the code we want to test

// Test suite for the Calculator class
TEST(CalculatorTest, HandlesPositiveNumbers) {
    Calculator calc;
    // Assert that 2 + 3 equals 5
    ASSERT_EQ(calc.add(2, 3), 5);
}

TEST(CalculatorTest, HandlesNegativeNumbers) {
    Calculator calc;
    ASSERT_EQ(calc.add(-2, -3), -5);
    EXPECT_EQ(calc.add(-2, 3), 1);
}

TEST(CalculatorTest, HandlesZero) {
    Calculator calc;
    EXPECT_EQ(calc.add(0, 5), 5);
    EXPECT_EQ(calc.add(5, 0), 5);
    EXPECT_EQ(calc.add(0, 0), 0);
}