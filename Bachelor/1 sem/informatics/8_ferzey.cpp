#include <iostream>
#include <clocale>
using namespace std;

const int size_arr = 8; // Размер шахматной доски
int arr[size_arr][size_arr]{}; 

void show(int count) // Вывод доски с заданным количеством ферзей
{
    for (int i = 0; i < size_arr; i++)
    {
        for (int j = 0; j < size_arr; j++)
            cout << (i < count && arr[i][j] == 1 ? "$ " : "~ ");

        cout << endl;
    }
    cout << endl;
}

bool check(int row, int col) // Проверка клетки
{
    // Проверка столбца
    for (int i = 0; i < row; i++)
        if (arr[i][col])
            return false;

    // Проверка диагонали слева сверху
    for (int i = 1; row - i >= 0 && col - i >= 0; i++)
        if (arr[row - i][col - i])
            return false;

    // Проверка диагонали справа сверху
    for (int i = 1; row - i >= 0 && col + i < size_arr; i++)
        if (arr[row - i][col + i])
            return false;

    return true;
}

// расстановка ферзей
bool game(int row)
{
    // Все ферзи расставлены
    if (row == size_arr)
        return true;

    // Перебор столбцов текущей строки
    for (int col = 0; col < size_arr; col++)
    {
        if (check(row, col))
        {
            arr[row][col] = 1; // Установка ферзя

            if (game(row + 1))
                return true;

            arr[row][col] = 0; // Возврат назад
        }
    }

    return false;
}

int main()
{
    setlocale(LC_ALL, ".65001");

    // Первый ферзь: строка 1, столбец 3
    arr[0][2] = 1;

    // Поиск решения начиная со второй строки
    if (game(1))
    {
        show(1); // После первого ферзя
        show(3); // После третьего ферзя
        show(5); // После пятого ферзя
        show(8); // После восьмого ферзя
    }

    return 0;
}