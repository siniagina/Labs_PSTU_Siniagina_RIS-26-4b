#include <iostream>
using namespace std;

int main() {
    int num[7] = {6, 8, 7, 1, 0, 2, 4};
    int n = 7;
    int temp;
    int j;

    for (int i = 1; i < n; i++) {
        temp = num[i];
        j = i - 1;

        while (j >= 0 && num[j] > temp) {
            num[j + 1] = num[j];
            j--;
        }

        num[j + 1] = temp;
    }

    for (int i = 0; i < n; i++) {
        cout << num[i] << " ";
    }

    return 0;
}