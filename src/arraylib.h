#ifndef ARRAYLIB_H
#define ARRAYLIB_H

const int MAX_SIZE = 100;

// Заполнение массива тремя способами
void fillManual(int a[], int &n);    // вручную с клавиатуры
void fillRandom(int a[], int &n);    // случайными числами
void fillFromFile(int a[], int &n);  // из файла array.txt

// Вывод массива
void printArray(const int a[], int n);

// Вставка и удаление
void insertOne(int a[], int &n);   // вставка одного элемента
void insertMany(int a[], int &n);  // вставка нескольких (эффективный вариант)
void deleteOne(int a[], int &n);   // удаление одного элемента
void deleteMany(int a[], int &n);  // удаление нескольких (эффективный вариант)

// Сортировки
void bubbleSort(int a[], int n);     // самая простая: простые обмены
void insertionSort(int a[], int n);  // средняя: простые вставки
void heapSort(int a[], int n);       // самая сложная: пирамидальная

#endif
