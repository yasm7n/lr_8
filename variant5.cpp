#include <iostream>
#include <vector>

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

    return 0;
}