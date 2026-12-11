/*
 * Problem: E. Super Me5a
 * Contest: Contest #1
 * Group: ICPC Delta Univ. | L1 training (26/27)
 * Platform: Codeforces
 * Rating: — (gym problem, no official rating)
 * Link: https://codeforces.com/group/zrAXvTTOvh/contest/740296/problem/E
 * Submission: 401613484
 */
#include <iostream>
using namespace std ;
int main() {
  int n , y , g ,i , f , q  , k ;
    cin >> n >> y  ;
    if (y > n) {
    g = 1;
    i = y - n;
    cout << i + g;
}
else {
    if (n % y != 0) {
        f = (n / y) + 1;
    }
    else {
        f = n / y;
    }

    k = f * y;
    q = k - n;
    cout << q + f;
}    return 0;
}
