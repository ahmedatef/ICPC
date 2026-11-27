/*
 * Problem:  Positive, Negative, or Zero
 * Sheet:    ICPC Sheet 1 - level 0 (training sheet)
 * Date:     16/11/2026
 * Source:   https://docs.google.com/document/d/1gOsPO464cAqVHiRqJCWcgurIjBjL_oF9FNyoSJsMLjA
 */
#include <iostream>
using namespace std;

int main()
{
int E;
cout << "Enter a number = " << endl;
cin >> E;

if (E > 0) {
    cout << "Positive" << endl;
}
else if (E < 0) {
    cout << "Negative" << endl;
}
else {
    cout << "Zero" << endl;
}

    return 0;
}
