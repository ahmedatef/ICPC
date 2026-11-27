/*
 * Problem:    G2. Intersection
 * Contest:    Sheet 1 || Conditions and Loops
 * Group:      Level Zero 2026
 * Platform:   Codeforces
 * Rating:     — (gym problem, no official rating)
 * Link:       https://codeforces.com/group/iUukK6LZkR/contest/721283/problem/G2
 * Submission: 399223083
 */
#include <iostream>
using namespace std;

int main()
{
    long long l1, l2, r1, r2;
    cin >> l1 >> r1>> l2 >>r2;
    if (r1 >= l2 && r2 >= l1 ) {

        cout << max(l1, l2) << " ";
        cout << min(r1, r2);

    }
    else {
        cout << "-1";
    }

    return 0;
}
