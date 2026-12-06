#include <iostream>
#include <cstring>
#include <clocale>

using namespace std;

int main()
{
    setlocale(LC_ALL, ".65001");
    char s[256];                    // Строка
    char temp;                      // Переменная для перестановки букв
    int begin = 0;                  // Начало слова

    cout << "Введите предложение с точкой в конце: ";
    cin.getline(s, 256);            

    int n = strlen(s);              // Определение длины строки

    for (int i = 0; i < n; i++)      // Перебор символов предложения
    {
        if (s[i] == ' ' || s[i] == '.')  // Определение конца слова
        {
            int dlina = i - begin;  // Вычисление длины слова

            for (int j = 0; j < dlina / 2; j++)  // Перестановка символов
            {
                temp = s[begin + j];                     
                s[begin + j] = s[begin + dlina - 1 - j];  
                s[begin + dlina - 1 - j] = temp;          
            }

            begin = i + 1;          // Индекс начала следующего слова
        }
    }

    cout << "Развернутая строка: " << s << endl; 

    return 0;                      
}