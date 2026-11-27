/*
 * Problem:    B. Comedy
 * Contest:    Contest 1 || Spacetoon
 * Group:      Level Zero 2026
 * Platform:   Codeforces
 * Rating:     — (not submitted)
 */
#include <iostream>
using namespace std;

int main()
{
    int num ;
    cout << "enter number of days " ;
    cin >> num ;
    if (num % 2 == 0 ){
        num = num * 2 ;
        cout <<  "number of laughs" << num ;
    }
    

    return 0 ;
}