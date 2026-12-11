#include <iostream>
#include <clocale>

using namespace std;

long long fib(int n)
{
    if (n <= 1)
        return n;

    return fib(n - 1) + fib(n - 2);
}

int main()
{
    setlocale(LC_ALL, ".65001");

    int n;
    long long sum = 0;

    cout << "Введите номер числа Фибоначчи: ";
    cin >> n;

    if (n < 0 || n > 91)
        return 1;

    cout << "Ряд Фибоначчи: ";

    for (int i = 0; i <= n; i++)
    {
        long long f = fib(i);
        cout << f << " ";
        sum = sum + f;
    }

    cout << endl;
    cout << "Число Фибоначчи: " << fib(n) << endl;
    cout << "Сумма ряда: " << sum << endl;

    return 0;
}