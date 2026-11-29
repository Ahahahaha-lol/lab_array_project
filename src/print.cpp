#include <iostream>
#include "arraylib.h"

void printArray(const int a[], int n) {
    if (n == 0) {
        std::cout << "Массив пуст." << std::endl;
        return;
    }
    std::cout << "Массив: ";
    for (int i = 0; i < n; i++)
        std::cout << a[i] << " ";
    std::cout << std::endl;
}
