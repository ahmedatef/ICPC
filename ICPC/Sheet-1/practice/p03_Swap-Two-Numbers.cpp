/*
 * Problem:  Swap Two Numbers
 * Sheet:    ICPC Sheet 1 - level 0 (training sheet)
 * Date:     16/11/2026
 * Source:   https://docs.google.com/document/d/1gOsPO464cAqVHiRqJCWcgurIjBjL_oF9FNyoSJsMLjA
 */
#include <iostream>
using namespace std;

int main()
{
int A, B, temporary;
cout << "Enter A = " << endl;
cin >> A;
cout << "Enter B = " << endl;
cin >> B;
temporary = A;
A = B;
B = temporary;
cout << "A = " << A << endl;
cout << "B = " << B << endl;

    return 0;
}
