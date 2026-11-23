#include <iostream>
#include <string>
#include <clocale>
using namespace std;

struct Employee {
    string name;
    int day;
    double salary_for_day;
    double bonus;
};

int main() {
    setlocale(LC_ALL, ".65001");
    
    Employee emp[3] = {
        {"IVANOV", 5, 1200, 0},
        {"PETROV", 10, 1500, 2000},
        {"SIDOROV", 20, 1800, 3000}
    };

    for (int i = 0; i < 3; i++) {
        double salary = emp[i].day *
                        emp[i].salary_for_day +
                        emp[i].bonus;

        cout << emp[i].name << ": "
             << salary << " руб." << endl;
    }

    return 0;
}