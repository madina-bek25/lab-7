#include <iostream>
#include <windows.h>
#include "array_utils.h"

void printArray(const std::vector<int>& arr) {
    for (int num : arr) {
        std::cout << num << " ";
    }
    std::cout << "\n";
}

int main() {
    SetConsoleOutputCP(65001);

    std::vector<int> numbers = {5, 2, 8, 1, 9, 3};

    std::cout << "Исходный массив: ";
    printArray(numbers);

    // Сортировка
    sortArray(numbers);
    std::cout << "После сортировки: ";
    printArray(numbers);

    // Поиск
    int target = 8;
    int index = searchElement(numbers, target);
    std::cout << "Индекс числа " << target << ": " << index << "\n";

    // Фильтрация
    std::vector<int> filtered = filterArray(numbers, 4);
    std::cout << "Числа больше 4: ";
    printArray(filtered);

    return 0;
}