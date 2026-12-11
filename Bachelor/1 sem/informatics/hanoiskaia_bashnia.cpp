#include <iostream>
#include <clocale>
using namespace std;

int a[21];      // Расположение колец
int N;          // Общее количество колец
int step = 0;   // Счётчик перемещений

// Функция изображения Ханойской башни
void print()
{
    int tower[3][20] = {};
    int height[3] = {};

    // Распределяем кольца по стержням
    for (int i = N; i >= 1; i--)
    {
        int k = a[i] - 1;
        tower[k][height[k]] = i;
        height[k]++;
    }

    // Рисуем стержни и кольца сверху вниз
    for (int i = N - 1; i >= 0; i--)
    {
        for (int j = 0; j < 3; j++)
        {
            int r = tower[j][i];

            // Пробелы слева
            for (int k = 0; k < N - r; k++)
                cout << " ";

            // Левая половина кольца
            for (int k = 0; k < r; k++)
                cout << "*";

            // Стержень
            cout << "|";

            // Правая половина кольца
            for (int k = 0; k < r; k++)
                cout << "*";

            // Пробелы справа
            for (int k = 0; k < N - r; k++)
                cout << " ";

            cout << "   ";
        }

        cout << endl;
    }

    // Основания стержней
    for (int j = 0; j < 3; j++)
    {
        for (int k = 0; k < 2 * N + 1; k++)
            cout << "-";

        cout << "   ";
    }

    cout << endl;

    // Номера стержней
    for (int j = 1; j <= 3; j++)
    {
        for (int k = 0; k < N; k++)
            cout << " ";

        cout << j;

        for (int k = 0; k < N; k++)
            cout << " ";

        cout << "   ";
    }

    cout << endl << endl;
}

// Рекурсивная функция Ханойской башни
void han(int n, int start, int point, int temp)
{
    if (n <= 0)
        return;

    han(n - 1, start, temp, point);

    a[n] = point; // Перемещаем кольцо
    step++;

    cout << "Шаг " << step
         << ". Кольцо " << n << ": "
         << start << " => " << point << endl;

    print(); // Рисуем башню после перемещения

    han(n - 1, temp, point, start);
}

int main()
{
    setlocale(LC_ALL, ".65001");

    cout << "Введите количество колец: ";
    cin >> N;

    if (!cin || N < 1 || N > 20)
    {
        cout << "Некорректное количество колец";
        return 0;
    }

    // Все кольца находятся на первом стержне
    for (int i = 1; i <= N; i++)
        a[i] = 1;

    cout << "Начальное положение:" << endl;

    print();

    han(N, 1, 3, 2);

    cout << "Всего перемещений: " << step << endl;

    return 0;
}