/*
 * Problem:    G. Elephant
 * Contest:    Intro to CP (Data types and Conditions)
 * Group:      ICPC Delta Univ. | L1 training (26/27)
 * Platform:   Codeforces
 * Rating:     800
 * Original:   Codeforces 617A - Elephant
 * Link:       https://codeforces.com/group/zrAXvTTOvh/contest/734977/problem/G
 * Submission: 400275405
 */
#include <iostream>
#include <algorithm>
using namespace std ;
int main() {
int n , r  , f , y , g , t , h , q , k ; 
    cin  >> n ; 
 
 
     r = n / 5 ; //
    f = n % 5 ;
    y =  f / 4 ; // 
     g = f % 4 ;
    t = g / 3 ; //
     h = g % 3 ;
    q = h / 2 ; //
    k = h % 2 ;
    cout << r + y + t + q + k;
    
    return 0;
}
