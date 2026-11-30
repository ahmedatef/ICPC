/*
 * Problem:    J. Make a triangle!
 * Contest:    Sheet 1 || Conditions and Loops
 * Group:      Level Zero 2026
 * Platform:   Codeforces
 * Rating:     800
 * Original:   Codeforces 1064A - Make a triangle!
 * Link:       https://codeforces.com/group/iUukK6LZkR/contest/721283/problem/J
 * Submission: 400372118
 */
#include <iostream>
using namespace std ;
int main() {
   
int  a , b , c , p; 
    cin >> a >> b >> c ; 
    int x = min (a , min ( b , c)) ;
    int y = max (a , max ( b , c)) ;
    int z = (a + b + c ) - x - y ;
    if (x > ( y - z) && x < ( y + z) ) {
        cout << "0" ;
    }
    else {
        p = (y - z) -x +1 ;
        cout << p ;
    }
  
    return 0;
}
