/*
 * Problem:    M. Cheap Travel
 * Contest:    Intro to CP (Data types and Conditions)
 * Group:      ICPC Delta Univ. | L1 training (26/27)
 * Platform:   Codeforces
 * Rating:     1200
 * Original:   Codeforces 466A - Cheap Travel
 * Link:       https://codeforces.com/group/zrAXvTTOvh/contest/734977/problem/M
 * Submission: 400362959
 */
#include <iostream>
#include <algorithm>
using namespace std;
 
int main() {
    int n, m, a, b;
    cin >> n >> m >> a >> b;
 
    int f = n * a;
 
    int k = (n / m) * b;
    int r = (n % m) * a;
    int two = k + r;
 
    int three = (n / m + 1) * b;
 
    cout << min(f, min(two, three));
 
    return 0;
}
