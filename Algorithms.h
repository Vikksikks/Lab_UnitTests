#pragma once
#include <vector>
#include <stdexcept>
#include <algorithm>

class Algorithms {
public:
    // 1. Пошук мінімального елементу масиву позитивних чисел
    static double findMinPositive(const std::vector<double>& arr) {
        if (arr.empty()) {
            throw std::invalid_argument("Масив не може бути порожнім.");
        }
        for (double val : arr) {
            if (val <= 0) {
                throw std::invalid_argument("Масив повинен містити лише позитивні числа (> 0).");
            }
        }
        return *std::min_element(arr.begin(), arr.end());
    }

    // 2. Розрахунок суми елементів масиву, який може складатися лише з від’ємних чисел
    static double sumNegativeArray(const std::vector<double>& arr) {
        if (arr.empty()) {
            throw std::invalid_argument("Масив не може бути порожнім.");
        }
        double sum = 0.0;
        for (double val : arr) {
            if (val >= 0) {
                throw std::invalid_argument("Масив повинен складатися лише з від'ємних чисел (< 0).");
            }
            sum += val;
        }
        return sum;
    }

    // 3. Алгоритм розрахунку N-го елементу послідовності Фібоначчі (F(0)=0, F(1)=1, F(2)=1...)
    static unsigned long long fibonacci(int n) {
        if (n < 0) {
            throw std::invalid_argument("Індекс N не може бути від'ємним.");
        }
        if (n == 0) return 0;
        if (n == 1) return 1;

        unsigned long long prev = 0, curr = 1;
        for (int i = 2; i <= n; ++i) {
            unsigned long long next = prev + curr;
            prev = curr;
            curr = next;
        }
        return curr;
    }

    // 4. Алгоритм розрахунку сили струму на ділянці кола (Закон Ома: I = U / R)
    static double calculateCurrent(double voltage, double resistance) {
        if (resistance <= 0) {
            throw std::invalid_argument("Опір ділянки кола повинен бути більшим за нуль.");
        }
        return voltage / resistance;
    }
};