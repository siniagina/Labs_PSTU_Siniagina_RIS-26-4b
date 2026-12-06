#include <iostream>
#include <string>
#include <cstdarg>
#include <clocale>
using namespace std;

void convert(int n, ...)                 // Функция с переменным числом параметров
{
    va_list args;                        // Список аргументов
    va_start(args, n);                    // Начало обработки аргументов

    for (int i = 0; i < n; i++)           // Перебираем переданные числа
    {
        int x = va_arg(args, int);       // Получаем очередное число
        cout << x << " = ";              // Выводим исходное число

        string s = "";                   // Восьмеричное представление числа

        do
        {
            s = to_string(x % 8) + s;    // Добавляем остаток в начало строки
            x = x / 8;                   // Делим число на 8
        }
        while (x > 0);                   // Повторяем, пока число больше нуля

        cout << s << endl;               // Выводим результат
    }

    va_end(args);                        // Завершаем обработку аргументов
    cout << endl;
}

int main()
{
    setlocale(LC_ALL, ".65001");

    convert(3, 10, 25, 125);              // Перевод 3 чисел

    convert(5, 8, 15, 32, 64, 100);       // Перевод 5 чисел

    convert(8, 1, 7, 8, 9, 16, 25, 64, 128); // Перевод 8 чисел

    return 0;
}