#include <iostream>
#include <vector>
#include <Windows.h>

// Функция-генератор: принимает начало и конец диапазона, возвращает вектор четных чисел
std::vector<int> generateEvenNumbers(int start, int end) {
    std::vector<int> evens;
    for (int i = start; i <= end; ++i) {
        if (i % 2 == 0) { 
            evens.push_back(i);
        }
    }
    return evens;
}

int main() {
    SetConsoleOutputCP(65001);
    // задаем диапазон от 1 до 10
    std::vector<int> evenNubers = generateEvenNumbers(1, 10);

    std::cout << "Четные числа в диапазоне: ";
    for (int num : evenNubers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;

    return 0;
}