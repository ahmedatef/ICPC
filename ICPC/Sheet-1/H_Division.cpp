/*
 * Problem:    H. Division?
 * Contest:    Sheet 1 || Conditions and Loops
 * Group:      Level Zero 2026
 * Platform:   Codeforces
 * Rating:     800
 * Original:   Codeforces 1669A - Division?
 * Link:       https://codeforces.com/group/iUukK6LZkR/contest/721283/problem/H
 * Submission: 399496186
 */
#include <iostream>
using namespace std;

int main()
{
    int r, t;
    cin >> t;

    for (int i = 1; i <= t; i++)
    {
        cin >> r;

        if (r >= 1900)
        {
            cout << "Division 1\n";
        }
        else if (r <= 1899 && r >= 1600)
        {
            cout << "Division 2\n";
        }
        else if (r <= 1599 && r >= 1400)
        {
            cout << "Division 3\n";
        }
        else
        {
            cout << "Division 4\n";
        }
    }

    return 0;
}
