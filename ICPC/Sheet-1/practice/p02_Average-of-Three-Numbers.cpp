/*
 * Problem:  Average of Three Numbers
 * Sheet:    ICPC Sheet 1 - level 0 (training sheet)
 * Date:     16/11/2026
 * Source:   https://docs.google.com/document/d/1gOsPO464cAqVHiRqJCWcgurIjBjL_oF9FNyoSJsMLjA
 */
#include <iostream>
using namespace std;

int main()
{
float num1, num2, num3;
float av;
cout << "Enter num 1 " << endl;
cin >> num1;
cout << "Enter num 2 " << endl;
cin >> num2;
cout << "Enter num 3 " << endl;
cin >> num3;
av = (num1 + num2 + num3) / 3;
cout << "The average is: " << av << endl;

    return 0;
}
