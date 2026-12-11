#include <iostream>
#include <clocale>
using namespace std;

const int size_arr = 8;            // Размер шахматной доски
int arr[size_arr][size_arr]{};      // Массив шахматной доски

void show()                        // Вывод шахматной доски
{
    for (int i = 0; i < size_arr; i++)
    {
        for (int j = 0; j < size_arr; j++)
            cout << (arr[i][j] == 1 ? "$ " : "~ ");

        cout << endl;
    }
    cout << endl;
}

bool check(int row, int col)        // Проверка клетки
{
    for (int i = 0; i < row; i++)   // Проверка столбца
        if (arr[i][col])
            return false;

    for (int i = 1; row - i >= 0 && col - i >= 0; i++)
        if (arr[row - i][col - i])  // Проверка левой диагонали
            return false;

    for (int i = 1; row - i >= 0 && col + i < size_arr; i++)
        if (arr[row - i][col + i])  // Проверка правой диагонали
            return false;

    return true;                   // Клетка безопасна
}

bool game(int row)                 // Рекурсивная расстановка ферзей
{
    if (row == size_arr)           // Все ферзи расставлены
        return true;

    for (int col = 0; col < size_arr; col++)
    {
        if (check(row, col))       // Проверка безопасности клетки
        {
            arr[row][col] = 1;     // Установка ферзя
            show();                // Вывод доски после установки

            if (game(row + 1))     // Переход к следующей строке
                return true;

            arr[row][col] = 0;     // Удаление ферзя при возврате
            show();                // Вывод доски после удаления
        }
    }

    return false;                  // Возврат к предыдущей строке
}

int main()
{
    setlocale(LC_ALL, ".65001");    // Установка локали UTF-8

    arr[0][2] = 1;                 // Первый ферзь в клетке (1, 3)
    show();                        // Вывод доски с первым ферзем

    game(1);                       // Поиск решения со второй строки

    return 0;
}