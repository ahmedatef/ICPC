/*
 * Problem: D. Wrong Subtraction
 * Contest: Loops
 * Group: ICPC Delta Univ. | L1 training (26/27)
 * Platform: Codeforces
 * Rating: 800
 * Original: Codeforces 977A - Wrong Subtraction
 * Link: https://codeforces.com/group/zrAXvTTOvh/contest/737968/problem/D
 * Submission: 400661130
 */
#include <iostream>
using namespace std ;
int main() {
int n , k  ;
    cin >> n >> k  ;
   for (int i =1 ; i <= k ; i =i + 1){
      if (n % 10 == 0 ){
          n = n / 10 ;
      }
       else{
           n = n -1 ;
       }
       
   }
   cout << n ;
    return 0;
}
