/*
 * Problem:  Grade Calculator
 * Sheet:    ICPC Sheet 1 - level 0 (training sheet)
 * Date:     16/11/2026
 * Source:   https://docs.google.com/document/d/1gOsPO464cAqVHiRqJCWcgurIjBjL_oF9FNyoSJsMLjA
 */
#include <iostream>
using namespace std;

int main()
{
float mark;
cout << "please enter your mark ";
cin >> mark;

if (mark >= 90 && mark <= 100) {
    cout << "Excellent" << endl;
}
else if (mark >= 80 && mark < 90) {
    cout << "Very Good" << endl;
}
else if (mark >= 70 && mark < 80) {
    cout << "Good" << endl;
}
else if (mark >= 50 && mark < 70) {
    cout << "Pass" << endl;
}
else if (mark < 50 && mark >= 0) {
    cout << "Fail" << endl;
}

    return 0;
}
