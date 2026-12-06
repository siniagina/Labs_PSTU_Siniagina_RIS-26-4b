#include <iostream>
#include <cstdlib>
#include <clocale>
using namespace std;

int main() {
setlocale(LC_ALL, ".65001");

    int n;
    cin >> n;

        int a[100][100];

    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            a[i][j] = rand() % 25 + 1;
        }
    }

    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i < j && i + j < n - 1)
                a[i][j] = 0;
            else if (i > j && i + j > n - 1)
                a[i][j] = 1;
        }
    }

   
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << a[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}