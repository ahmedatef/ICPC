/*
 * Problem:    O. Drazil and Date
 * Contest:    Intro to CP (Data types and Conditions)
 * Group:      ICPC Delta Univ. | L1 training (26/27)
 * Platform:   Codeforces
 * Rating:     1000
 * Original:   Codeforces 515A - Drazil and Date
 * Link:       https://codeforces.com/group/zrAXvTTOvh/contest/734977/problem/O
 * Submission: 400253207
 */
#include <iostream>
#include <cmath>
using namespace std ;
int main() {
int a , b , s  ; 
    cin >> a >> b >> s ; 
if (abs (a) + abs (b) <= abs (s) && (abs(s) - (abs(a) + abs(b))) % 2 == 0 ){
    cout << "YES" ;
} 
    else {
         cout << "NO" ;
    }
 
    
   
    
    return 0;
}
