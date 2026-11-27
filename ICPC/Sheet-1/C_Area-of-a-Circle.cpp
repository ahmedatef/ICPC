/*
 * Problem:    C. Area of a Circle
 * Contest:    Sheet 1 || Conditions and Loops
 * Group:      Level Zero 2026
 * Platform:   Codeforces
 * Rating:     — (gym problem, no official rating)
 * Link:       https://codeforces.com/group/iUukK6LZkR/contest/721283/problem/C
 * Submission: 399087431
 */
#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    double R ;
    double A ;
    cin >> R;
        A = 3.14159 * (R * R) ;
        cout << "A=" <<fixed << setprecision(4) << A;

    return 0;
}
