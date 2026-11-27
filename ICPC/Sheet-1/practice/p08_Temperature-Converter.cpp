/*
 * Problem:  Temperature Converter
 * Sheet:    ICPC Sheet 1 - level 0 (training sheet)
 * Date:     16/11/2026
 * Source:   https://docs.google.com/document/d/1gOsPO464cAqVHiRqJCWcgurIjBjL_oF9FNyoSJsMLjA
 */
#include <iostream>
using namespace std;

int main()
{
float temp, Fahrenheit;
cout << "please enter temperature in Celsius" << endl;
cin >> temp;
Fahrenheit = (temp * 9 / 5) + 32;
cout << "temperature in Fahrenheit = " << Fahrenheit << endl;

    return 0;
}
