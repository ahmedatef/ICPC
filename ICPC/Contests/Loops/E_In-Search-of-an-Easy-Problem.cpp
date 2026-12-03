/*
 * Problem: E. In Search of an Easy Problem
 * Contest: Loops
 * Group: ICPC Delta Univ. | L1 training (26/27)
 * Platform: Codeforces
 * Rating: 800
 * Original: Codeforces 1030A - In Search of an Easy Problem
 * Link: https://codeforces.com/group/zrAXvTTOvh/contest/737968/problem/E
 * Submission: 400664389
 */
#include <iostream>
using namespace std ;
int main() {
int n , i , B   ;
    int count = 0 ;
    cin >> n  ;
   for (int i =1 ; i <= n  ; i =i + 1){
      cin >> B ; 
       if ( B ==1 ){
           count = count + 1 ;}
   }
           if (count > 0){
               cout << "HARD" ;
           }
       else { cout << "EASY" ; }
    return 0;
}
