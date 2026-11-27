/*
 * Problem:  Simple Calculator
 * Sheet:    ICPC Sheet 1 - level 0 (training sheet)
 * Date:     16/11/2026
 * Source:   https://docs.google.com/document/d/1gOsPO464cAqVHiRqJCWcgurIjBjL_oF9FNyoSJsMLjA
 */
#include <iostream>
using namespace std;

int main()
{
float num4, num5;
char op;

cout << "Enter num 4 " << endl;
cin >> num4;
cout << "Enter operation " << endl;
cin >> op;
cout << "Enter num 5 " << endl;
cin >> num5;

if (op == '+') {
    cout << num4 + num5 << endl;
}
else if (op == '-') {
    cout << num4 - num5 << endl;
}
else if (op == '*') {
    cout << num4 * num5 << endl;
}
else if (op == '/') {
    if (num5 == 0) {
        cout << "Cannot divide by zero" << endl;
    }
    else {
        cout << num4 / num5 << endl;
    }
}

    return 0;
}
