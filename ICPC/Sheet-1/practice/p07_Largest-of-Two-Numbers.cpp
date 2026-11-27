/*
 * Problem:  Largest of Two Numbers
 * Sheet:    ICPC Sheet 1 - level 0 (training sheet)
 * Date:     16/11/2026
 * Source:   https://docs.google.com/document/d/1gOsPO464cAqVHiRqJCWcgurIjBjL_oF9FNyoSJsMLjA
 */
#include <iostream>
using namespace std;

int main()
{
float L, S;
cout << "please enter first number " << endl;
cin >> L;
cout << "please enter second number " << endl;
cin >> S;

if (L > S) {
    cout << L << endl;
}
else if (L < S) {
    cout << S << endl;
}
else if (L == S) {
    cout << S << endl;
}

    return 0;
}
