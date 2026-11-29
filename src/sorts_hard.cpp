// sorts_hard.cpp — САМАЯ СЛОЖНАЯ сортировка: пирамидальная (HeapSort)
// Массив представляется как двоичная куча: у элемента с индексом root
// дети находятся в позициях 2*root+1 и 2*root+2. Сначала строим кучу,
// затем по очереди переносим максимум в конец массива
#include <iostream>
#include "arraylib.h"

// Просеивание вниз: восстанавливает свойство кучи на участке [root..end]
void siftDown(int a[], int root, int end) {
    while (2 * root + 1 <= end) {
        int child = 2 * root + 1;                    // левый ребёнок
        if (child + 1 <= end && a[child] < a[child + 1])
            child++;                                 // правый больше — берём его
        if (a[root] < a[child]) {
            int tmp = a[root];
            a[root] = a[child];
            a[child] = tmp;
            root = child;                            // продолжаем просеивать вниз
        } else {
            break;                                   // свойство кучи восстановлено
        }
    }
}

void heapSort(int a[], int n) {
    // Этап 1: построение пирамиды из исходного массива
    for (int i = n / 2 - 1; i >= 0; i--)
        siftDown(a, i, n - 1);
    // Этап 2: по одному выносим максимум в конец
    for (int end = n - 1; end > 0; end--) {
        int tmp = a[0];      // максимум — в корне кучи
        a[0] = a[end];
        a[end] = tmp;
        siftDown(a, 0, end - 1);  // куча уменьшилась, восстанавливаем
    }
    std::cout << "Массив отсортирован пирамидальной сортировкой." << std::endl;
}
