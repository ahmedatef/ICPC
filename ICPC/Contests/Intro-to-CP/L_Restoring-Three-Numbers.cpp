/*
 * Problem:    L. Restoring Three Numbers
 * Contest:    Intro to CP (Data types and Conditions)
 * Group:      ICPC Delta Univ. | L1 training (26/27)
 * Platform:   Codeforces
 * Rating:     800
 * Original:   Codeforces 1154A - Restoring Three Numbers
 * Link:       https://codeforces.com/group/zrAXvTTOvh/contest/734977/problem/L
 * Submission: 400032776
 */
#include <iostream>
using namespace std ;
int main() {
   
int x1 , x2 , x3 , x4 ;
 cin >> x1 >> x2 >> x3 >> x4 ;
   int sumtotal = max (x1 , max (x2 , max( x3 , x4))) ;
    if (sumtotal > x1 ) {
        cout << sumtotal - x1 << " " ;
    }
     if (sumtotal > x2 ) {
        cout << sumtotal - x2 << " "  ;
    }
     if (sumtotal > x3 ) {
        cout << sumtotal - x3 << " "  ;
    }
     if (sumtotal > x4 ) {
        cout << sumtotal - x4  << " " ;
    }
    
    
    
    
    return 0;
}
