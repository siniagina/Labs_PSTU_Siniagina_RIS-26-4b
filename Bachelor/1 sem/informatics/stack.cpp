#include <iostream>
#include <string>
#include <stack>
#include <clocale>
using namespace std;

char openbr(char closebr){
    if (closebr == ')')
    return '(';
    else if (closebr == ']' )
    return '[';
    else 
    return '{';
}

int main()
{
    setlocale(LC_ALL, ".65001");

    string s;
    stack<char> st;

    cout << "Введите строку из скобок: ";
    getline(cin, s);

    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == '(' || s[i] == '[' || s[i] == '{')
        {
            st.push(s[i]);
        }
        else if (s[i] == ')' || s[i] == ']' || s[i] == '}')
        {
            if (st.empty() || st.top() != openbr(s[i]))
            {
                cout << "Скобки расположены неверно";
                return 0;
            }

            st.pop();
        }
    }

    if (st.empty())
        cout << "Скобки расположены верно";
    else
        cout << "Скобки расположены неверно";

    return 0;
}