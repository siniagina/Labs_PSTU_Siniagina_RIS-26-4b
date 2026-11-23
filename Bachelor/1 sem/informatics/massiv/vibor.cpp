#include <iostream>
using namespace std;

int main() {
    int num[7] = {6, 8, 7, 1, 0, 2, 4};
    int n = 7;
    int temp;
    int minIndex;

    for (int i = 0; i < n - 1; i++) {
        minIndex = i;

        for (int j = i + 1; j < n; j++) {
            if (num[j] < num[minIndex]) {
                minIndex = j;
            }
        }

        temp = num[i];
        num[i] = num[minIndex];
        num[minIndex] = temp;
    }

    for (int i = 0; i < n; i++) {
        cout << num[i] << " ";
    }

    return 0;
}