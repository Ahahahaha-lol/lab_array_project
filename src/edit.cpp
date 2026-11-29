#include <iostream>
#include "arraylib.h"

// Вставка ОДНОГО элемента на позицию k: хвост сдвигается вправо на 1
void insertOne(int a[], int &n) {
    if (n >= MAX_SIZE) {
        std::cout << "Массив полон, вставить нельзя!" << std::endl;
        return;
    }
    int k, value;
    std::cout << "На какую позицию вставить (0.." << n << "): ";
    std::cin >> k;
    if (k < 0 || k > n) {
        std::cout << "Неверная позиция!" << std::endl;
        return;
    }
    std::cout << "Какое значение вставить: ";
    std::cin >> value;
    for (int i = n; i > k; i--)  // сдвиг хвоста вправо
        a[i] = a[i - 1];
    a[k] = value;
    n++;
    std::cout << "Элемент вставлен." << std::endl;
}

// Вставка НЕСКОЛЬКИХ элементов (эффективный вариант):
// хвост сдвигается вправо ОДИН раз на m позиций, а не m раз по одной
void insertMany(int a[], int &n) {
    int k, m;
    std::cout << "На какую позицию вставить (0.." << n << "): ";
    std::cin >> k;
    if (k < 0 || k > n) {
        std::cout << "Неверная позиция!" << std::endl;
        return;
    }
    std::cout << "Сколько элементов вставить: ";
    std::cin >> m;
    if (m < 1 || n + m > MAX_SIZE) {
        std::cout << "Слишком много элементов, не хватит места!" << std::endl;
        return;
    }
    int vals[MAX_SIZE];
    std::cout << "Введите " << m << " элементов:" << std::endl;
    for (int j = 0; j < m; j++)
        std::cin >> vals[j];

    for (int i = n - 1; i >= k; i--)   // один общий сдвиг вправо на m
        a[i + m] = a[i];
    for (int j = 0; j < m; j++)        // копируем новые элементы
        a[k + j] = vals[j];
    n += m;
    std::cout << "Элементы вставлены." << std::endl;
}

// Удаление ОДНОГО элемента: хвост сдвигается влево на 1
void deleteOne(int a[], int &n) {
    if (n == 0) {
        std::cout << "Массив пуст, удалять нечего!" << std::endl;
        return;
    }
    int k;
    std::cout << "Какую позицию удалить (0.." << n - 1 << "): ";
    std::cin >> k;
    if (k < 0 || k >= n) {
        std::cout << "Неверная позиция!" << std::endl;
        return;
    }
    for (int i = k; i < n - 1; i++)  // сдвиг хвоста влево
        a[i] = a[i + 1];
    n--;
    std::cout << "Элемент удалён." << std::endl;
}

// Удаление НЕСКОЛЬКИХ элементов по значению (эффективный вариант):
// один проход, счётчик "выживших" w. Неэффективный вариант удалял бы
// каждый элемент отдельным сдвигом — O(n^2) вместо O(n).
void deleteMany(int a[], int &n) {
    if (n == 0) {
        std::cout << "Массив пуст, удалять нечего!" << std::endl;
        return;
    }
    int val;
    std::cout << "Какое значение удалить (все вхождения): ";
    std::cin >> val;
    int w = 0;                       // сколько элементов осталось
    for (int i = 0; i < n; i++) {
        if (a[i] != val) {
            a[w] = a[i];             // элемент "выжил" — переписываем
            w++;
        }
    }
    int removed = n - w;
    n = w;
    std::cout << "Удалено элементов: " << removed << std::endl;
}
