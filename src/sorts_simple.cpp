// sorts_simple.cpp — САМАЯ ПРОСТАЯ сортировка: простыми обменами (пузырёк)
// Соседние элементы сравниваются и меняются местами, если стоят не так.
#include <iostream>
#include "arraylib.h"

void bubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int swapped = 0;
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {      // сосед стоит "не так"
                int tmp = a[j];         // меняем местами
                a[j] = a[j + 1];
                a[j + 1] = tmp;
                swapped = 1;
            }
        }
        if (!swapped) break;            // обменов не было — уже отсортирован
    }
    std::cout << "Массив отсортирован простыми обменами." << std::endl;
}
