/*
 * Problem:    I. Domino piling
 * Contest:    Sheet 1 || Conditions and Loops
 * Group:      Level Zero 2026
 * Platform:   Codeforces
 * Rating:     800
 * Original:   Codeforces 50A - Domino piling
 * Link:       https://codeforces.com/group/iUukK6LZkR/contest/721283/problem/I
 * Submission: 399500560
 */
#include <iostream>
using namespace std;

int main()
{
    int m, n , areaofboard , areaofone , numofuse;
     cin >> m >> n  ;
     areaofboard = m * n;
     areaofone = 2;
      numofuse = areaofboard / areaofone;
      cout << numofuse;

    return 0;
}
