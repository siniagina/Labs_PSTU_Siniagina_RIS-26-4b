#include <iostream>
#include <string>
#include <clocale>
using namespace std;

int main() {
    setlocale(LC_ALL, ".65001");

    string word;
    cout << "Введите слово: ";
    cin >> word;

    int n = word.length();

    if (n > 5) {
        word[0] = 'X';
    }
    else {
        word[n - 1] = 'X';
    }

    for (int i = n - 1; i >= 0; i--) {
        cout << word[i];
    }

    return 0;
}