#include <iostream>
#include "arraylib.h"

int main() {
    int a[MAX_SIZE]; 
    int n = 0;      
    int choice;

    do {
        std::cout << "\n=== ЛАБОРАТОРИЯ МАССИВА ===" << std::endl;
        std::cout << "1  - заполнить массив вручную" << std::endl;
        std::cout << "2  - заполнить массив случайными числами" << std::endl;
        std::cout << "3  - заполнить массив из файла array.txt" << std::endl;
        std::cout << "4  - вывести массив" << std::endl;
        std::cout << "5  - вставить один элемент" << std::endl;
        std::cout << "6  - вставить несколько элементов" << std::endl;
        std::cout << "7  - удалить один элемент" << std::endl;
        std::cout << "8  - удалить несколько элементов" << std::endl;
        std::cout << "9  - сортировка простыми обменами (самая простая)" << std::endl;
        std::cout << "10 - сортировка простыми вставками (средняя)" << std::endl;
        std::cout << "11 - пирамидальная сортировка (самая сложная)" << std::endl;
        std::cout << "0  - выход" << std::endl;
        std::cout << "Выберите пункт: ";
        std::cin >> choice;

        switch (choice) {
            case 1: fillManual(a, n); printArray(a, n); break;
            case 2: fillRandom(a, n); printArray(a, n); break;
            case 3: fillFromFile(a, n); printArray(a, n); break;
            case 4: printArray(a, n); break;
            case 5: insertOne(a, n); printArray(a, n); break;
            case 6: insertMany(a, n); printArray(a, n); break;
            case 7: deleteOne(a, n); printArray(a, n); break;
            case 8: deleteMany(a, n); printArray(a, n); break;
            case 9: bubbleSort(a, n); printArray(a, n); break;
            case 10: insertionSort(a, n); printArray(a, n); break;
            case 11: heapSort(a, n); printArray(a, n); break;
            case 0: std::cout << "Выход." << std::endl; break;
            default: std::cout << "Нет такого пункта меню!" << std::endl;
        }
    } while (choice != 0);

    return 0;
}
