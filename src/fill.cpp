#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>
#include "arraylib.h"

// Способ 1. Ручной ввод: сначала количество, потом элементы
void fillManual(int a[], int &n) {
    std::cout << "Сколько элементов ввести (1.." << MAX_SIZE << "): ";
    std::cin >> n;
    if (n < 1 || n > MAX_SIZE) {
        std::cout << "Неверное количество!" << std::endl;
        n = 0;
        return;
    }
    for (int i = 0; i < n; i++) {
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Массив заполнен." << std::endl;
}

// Способ 2. Случайные числа от 0 до 99
void fillRandom(int a[], int &n) {
    std::cout << "Сколько случайных элементов сгенерировать (1.." << MAX_SIZE << "): ";
    std::cin >> n;
    if (n < 1 || n > MAX_SIZE) {
        std::cout << "Неверное количество!" << std::endl;
        n = 0;
        return;
    }
    std::srand((unsigned)std::time(0)); // настройка генератора по текущему времени
    for (int i = 0; i < n; i++)
        a[i] = std::rand() % 100;
    std::cout << "Массив заполнен случайными числами." << std::endl;
}

// Способ 3. Из файла array.txt: в первой строке n, во второй — элементы
void fillFromFile(int a[], int &n) {
    std::ifstream fin("array.txt");
    if (!fin) {
        std::cout << "Не удалось открыть файл array.txt!" << std::endl;
        n = 0;
        return;
    }
    fin >> n;
    if (n < 1 || n > MAX_SIZE) {
        std::cout << "В файле неверное количество элементов!" << std::endl;
        n = 0;
        return;
    }
    for (int i = 0; i < n; i++)
        fin >> a[i];
    std::cout << "Массив загружен из файла." << std::endl;
}
