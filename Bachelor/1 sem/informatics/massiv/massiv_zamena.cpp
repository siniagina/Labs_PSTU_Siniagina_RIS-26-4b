#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a[5][5];

    if (n < 1 || n > 5) {
        cout << "Неверный размер массива";
        return 1;
    }

    // Заполнение массива случайными числами
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            a[i][j] = rand() % 25 + 1;
        }
    }

    // Вывод исходного массива
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << a[i][j] << "\t";
        }
        cout << endl;
    }

    // Замена элементов
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i < j && i + j < n - 1)
                a[i][j] = 0;
            else if (i > j && i + j > n - 1)
                a[i][j] = 1;
        }
    }

    cout << endl;

    // Вывод измененного массива
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << a[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}