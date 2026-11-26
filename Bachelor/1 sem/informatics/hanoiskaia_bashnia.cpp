#include <iostream>
#include <clocale>
using namespace std;

void han(int n, int start, int point, int temp) // Рекурсивная функция Ханойской башни
{
    if (n <= 0) // Если колец нет, завершаем рекурсию
        return;

    han(n - 1, start, temp, point); // Переносим n-1 колец на промежуточный стержень

    cout << start << " => " << point << endl;

    han(n - 1, temp, point, start); // Переносим n-1  колец на конечный стержень
}

int main()
{
  setlocale(LC_ALL, ".65001");

    int n;
    cout << "Введите количество колец: ";
    cin >> n;
    han(n, 1, 3, 2);

    return 0;
}