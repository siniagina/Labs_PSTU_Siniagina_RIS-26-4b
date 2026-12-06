#include <iostream>
#include <clocale>
using namespace std;

int main()
{
    setlocale(LC_ALL, ".65001");

    int size;
    cout << "Введите размер массива: ";
    cin >> size;

    int* arr = new int[size]; // Создание динамического массива
    int* ptr = arr; // Указатель на начало массива

    cout << "Введите элементы массива: ";
    for (int i = 0; i < size; i++)
    {
        cin >> *(ptr + i); // Ввод элементов массива
    }

    ptr = arr; // Сброс указателя на начало массива
    while (ptr < arr + size)
    {
        if (*ptr % 2 == 0) // Проверка элемента на четность
        {
            if (ptr == arr) // Если элемент первый
                *ptr = 0;
            else if (ptr == arr + size - 1) // Если элемент последний
                *ptr = 0;
            else
                *ptr = *(ptr - 1) + *(ptr + 1); // Сумма соседних элементов
        }
        ptr++; // Переход к следующему элементу
    }

    cout << "Массив после замены: ";
    for (ptr = arr; ptr < arr + size; ptr++)
    {
        cout << *ptr << " "; // Вывод элементов массива
    }

    cout << endl;

    delete[] arr; // Освобождение динамической памяти
    arr = nullptr; // Обнуление указателя
    ptr = nullptr; // Обнуление указателя

    return 0;
}