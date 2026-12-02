#include "array_utils.h"

void sort_array(std::vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n-1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (arr[j] > arr[j+1]) {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

int search_element(const std::vector<int>& arr, int target) {
    for (int i = 0; i < arr.size(); ++i) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}

std::vector<int> filterArray(const std::vector<int>& arr, int threshold) {
    std::vector<int> result;
    for (int num : arr) {
        if (num > threshold) {
            result.push_back(num);
        }
    }
    return result;
}
