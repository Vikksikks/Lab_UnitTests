#include <gtest/gtest.h>
#include "Algorithms.h"

// --- 1. Тести для findMinPositive ---
TEST(AlgorithmsTest, FindMinPositive_PositiveCase) {
    std::vector<double> data = {12.5, 3.2, 8.0, 1.4, 9.9};
    EXPECT_DOUBLE_EQ(Algorithms::findMinPositive(data), 1.4);
}

TEST(AlgorithmsTest, FindMinPositive_NegativeCase) {
    // Порожній масив або наявність від'ємного числа / нуля
    EXPECT_THROW(Algorithms::findMinPositive({}), std::invalid_argument);
    EXPECT_THROW(Algorithms::findMinPositive({5.0, -2.0, 3.0}), std::invalid_argument);
    EXPECT_THROW(Algorithms::findMinPositive({5.0, 0.0, 3.0}), std::invalid_argument);
}

// --- 2. Тести для sumNegativeArray ---
TEST(AlgorithmsTest, SumNegativeArray_PositiveCase) {
    std::vector<double> data = {-1.5, -2.5, -6.0};
    EXPECT_DOUBLE_EQ(Algorithms::sumNegativeArray(data), -10.0);
}

TEST(AlgorithmsTest, SumNegativeArray_NegativeCase) {
    // Порожній масив або наявність позитивного числа / нуля
    EXPECT_THROW(Algorithms::sumNegativeArray({}), std::invalid_argument);
    EXPECT_THROW(Algorithms::sumNegativeArray({-3.0, 4.0, -1.0}), std::invalid_argument);
    EXPECT_THROW(Algorithms::sumNegativeArray({-3.0, 0.0}), std::invalid_argument);
}

// --- 3. Тести для fibonacci ---
TEST(AlgorithmsTest, Fibonacci_PositiveCase) {
    EXPECT_EQ(Algorithms::fibonacci(0), 0);
    EXPECT_EQ(Algorithms::fibonacci(1), 1);
    EXPECT_EQ(Algorithms::fibonacci(7), 13);
    EXPECT_EQ(Algorithms::fibonacci(10), 55);
}

TEST(AlgorithmsTest, Fibonacci_NegativeCase) {
    // Від'ємний індекс
    EXPECT_THROW(Algorithms::fibonacci(-1), std::invalid_argument);
    EXPECT_THROW(Algorithms::fibonacci(-15), std::invalid_argument);
}

// --- 4. Тести для calculateCurrent ---
TEST(AlgorithmsTest, CalculateCurrent_PositiveCase) {
    // U = 220 В, R = 44 Ом -> I = 5 А
    EXPECT_DOUBLE_EQ(Algorithms::calculateCurrent(220.0, 44.0), 5.0);
}

TEST(AlgorithmsTest, CalculateCurrent_NegativeCase) {
    // Нульовий або від'ємний опір
    EXPECT_THROW(Algorithms::calculateCurrent(220.0, 0.0), std::invalid_argument);
    EXPECT_THROW(Algorithms::calculateCurrent(12.0, -5.0), std::invalid_argument);
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}