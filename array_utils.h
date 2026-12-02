#ifndef ARRAY_UTILS_H
#define ARRAY_UTILS_H

#include <vector>

// Сортировка 
void sortArray(std::vector<int>& arr);

// Поиск элемента
int searchElement(const std::vector<int>& arr, int target);

// Фильтрация
std::vector<int> filterArray(const std::vector<int>& arr, int threshold);

#endif