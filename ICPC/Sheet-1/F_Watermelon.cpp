/*
 * Problem:    F. Watermelon
 * Contest:    Sheet 1 || Conditions and Loops
 * Group:      Level Zero 2026
 * Platform:   Codeforces
 * Rating:     800
 * Original:   Codeforces 4A - Watermelon
 * Link:       https://codeforces.com/group/iUukK6LZkR/contest/721283/problem/F
 * Submission: 399142099
 */
#include <iostream>
using namespace std;

int main()
{
    int w  ;
    cin >> w ;
    if ( w > 2 && w % 2 ==0 ) {
        cout << "YES";
    }
    else {
        cout << "NO";
    }

    return 0;
}
