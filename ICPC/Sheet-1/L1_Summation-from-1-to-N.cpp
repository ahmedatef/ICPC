/*
 * Problem:    L1. Summation from 1 to N
 * Contest:    Sheet 1 || Conditions and Loops
 * Group:      Level Zero 2026
 * Platform:   Codeforces
 * Rating:     — (gym problem, no official rating)
 * Link:       https://codeforces.com/group/iUukK6LZkR/contest/721283/problem/L1
 * Submission: 399610905
 */
#include <iostream>
using namespace std ;
int main() {
long long N ,sum   ;
    cin >> N ;
    sum = N*(N+1)/2 ;
    cout << sum ;
    return 0;
}
