/*
 * Problem: C. Legs
 * Contest: Contest #1
 * Group: ICPC Delta Univ. | L1 training (26/27)
 * Platform: Codeforces
 * Rating: 800
 * Original: Codeforces 1996A - Legs
 * Link: https://codeforces.com/group/zrAXvTTOvh/contest/740296/problem/C
 * Submission: 401609781
 */
// Online C++ compiler (editor)
// Write and run C++ online using this editor.

#include <iostream>
using namespace std ;
int main() {
  int t ,r , i , g  ,o ;
    cin >> t ;
    for (i=1 ; i <= t ; i ++ ){
    cin >> r ;
       g=   r / 4 ;
      o = (r-g*4) / 2  ; 
        cout << g + o << endl ; 
    }
    
    return 0;
}
