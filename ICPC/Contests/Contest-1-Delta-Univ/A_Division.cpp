/*
 * Problem: A. Division?
 * Contest: Contest #1
 * Group: ICPC Delta Univ. | L1 training (26/27)
 * Platform: Codeforces
 * Rating: 800
 * Original: Codeforces 1669A - Division?
 * Link: https://codeforces.com/group/zrAXvTTOvh/contest/740296/problem/A
 * Submission: 401608392
 */
// Online C++ compiler (editor)
// Write and run C++ online using this editor.

#include <iostream>
using namespace std ;
int main() {
  int t ,r , i ;
    cin >> t ;
    for (i=1 ; i <= t ; i ++ ){
    cin >> r ;
    if (r >= 1900){cout << "Division 1" << endl ;} 
    else if (r>=1600 && r < 1900 ){cout << "Division 2"<< endl  ;} 
    else if (r>=1400 && r < 1600){cout << "Division 3" << endl ; } 
    else {cout << "Division 4"<< endl  ; } 
    }
    
    return 0;
}
