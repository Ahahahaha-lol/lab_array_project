// sorts_medium.cpp — СРЕДНЯЯ сортировка: простыми вставками
// Каждый новый элемент встает на своё место среди уже
// отсортированной левой части массива.
#include <iostream>
#include "arraylib.h"

void insertionSort(int a[], int n) {
    for (int i = 1; i < n; i++) {
        int key = a[i];     
        int j = i - 1;
        while (j >= 0 && a[j] > key) {   
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;      
    }
    std::cout << "Массив отсортирован простыми вставками." << std::endl;
}
