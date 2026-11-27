/*
 * Problem:    I. Theatre Square
 * Contest:    Intro to CP (Data types and Conditions)
 * Group:      ICPC Delta Univ. | L1 training (26/27)
 * Platform:   Codeforces
 * Rating:     1000
 * Original:   Codeforces 1A - Theatre Square
 * Link:       https://codeforces.com/group/zrAXvTTOvh/contest/734977/problem/I
 * Submission: 399922155
 */
#include <iostream>
# include <cmath>
using namespace std ;

int main() {

long long  n , m , a , x , z , f , k  ;
    cin >> n >> m >> a ;

 f = (m+a -1)/a ;
 k= (n +a -1)/a ;
cout << f * k ;

    return 0;
}
