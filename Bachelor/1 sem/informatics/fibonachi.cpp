#include <iostream>
#include <clocale>
using namespace std;

int main()
{
    setlocale(LC_ALL, ".65001");
    
    int n;
    cout << "Введите кол-во элементов последовательнсоти чисел Фибоначчи: " << endl;
    cin >> n;

    int a = 0, b = 1, c;

    for (int i = 2; i < n; i++)
    {
        c = a + b;
        cout << c << " ";

        a = b;
        b = c;
    }

    return 0;
}