#include <iostream>
#include <vector>
#include <set>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);

    std::vector<int> list1 = {1, 2, 2, 3, 4, 5};
    std::vector<int> list2 = {4, 4, 5, 6, 7, 2};

    // первый список во множество (set убирает дубликаты)
    std::set<int> set1(list1.begin(), list1.end());
    std::set<int> result;

    // Проход по второму списку
    for (int num : list2) {
        // Если число есть в set1, добавляем его в результат
        if (set1.count(num)) {
            result.insert(num);
        }
    }

    // Вывод 
    std::cout << "Общие элементы (без учета дупликатов): ";

    for (int num : result) {
        std::cout << num << " ";
    }
    std::cout << std::endl;

    return 0;
}