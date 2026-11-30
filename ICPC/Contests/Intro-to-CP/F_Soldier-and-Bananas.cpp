/*
 * Problem:    F. Soldier and Bananas
 * Contest:    Intro to CP (Data types and Conditions)
 * Group:      ICPC Delta Univ. | L1 training (26/27)
 * Platform:   Codeforces
 * Rating:     800
 * Original:   Codeforces 546A - Soldier and Bananas
 * Link:       https://codeforces.com/group/zrAXvTTOvh/contest/734977/problem/F
 * Submission: 400365763
 */
#include <iostream>
using namespace std;
 
int main() {
    int k, n, w;
    cin >> k >> n >> w;
 
    int sum = 0;
 
    for (int i = 1; i <= w; i++) {
        sum =sum + ( i * k);
    }
 
    if (sum > n)
        cout << sum - n;
    else
        cout << 0;
 
    return 0;
}
