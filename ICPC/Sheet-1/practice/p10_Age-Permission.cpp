/*
 * Problem:  Age Permission
 * Sheet:    ICPC Sheet 1 - level 0 (training sheet)
 * Date:     16/11/2026
 * Source:   https://docs.google.com/document/d/1gOsPO464cAqVHiRqJCWcgurIjBjL_oF9FNyoSJsMLjA
 */
#include <iostream>
using namespace std;

int main()
{
int age;
cout << "please enter your age" << endl;
cin >> age;

if (age < 13 || age > 60) {
    cout << "Special Permission" << endl;
}
else {
    cout << "Regular Permission" << endl;
}

    return 0;
}
