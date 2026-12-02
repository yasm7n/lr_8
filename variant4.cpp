#include <iostream>
#include <vector>
#include <set>

int main() {

    std::vector<int> list1 = {1, 2, 2, 3, 4, 5};
    std::vector<int> list2 = {4, 4, 5, 6, 7, 2};

    // первый список во множество (set убирает дубликаты)
    std::set<int> set1(list1.begin(), list1.end());
    std::set<int> result;

    // Проходим по второму списку
    for (int num : list2) {
        // Если число есть в set1, добавляем его в результат
        if (set1.count(num)) {
            result.insert(num);
        }
    }

    return 0;
}