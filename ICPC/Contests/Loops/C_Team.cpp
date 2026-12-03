/*
 * Problem: C. Team
 * Contest: Loops
 * Group: ICPC Delta Univ. | L1 training (26/27)
 * Platform: Codeforces
 * Rating: 800
 * Original: Codeforces 231A - Team
 * Link: https://codeforces.com/group/zrAXvTTOvh/contest/737968/problem/C
 * Submission: 400649936
 */
#include <iostream>
using namespace std ;
int main() {
int n ;
    int count = 0 ; 
    cin >> n  ;
   for (int i =1 ; i <= n ; i =i + 1){
     int l1 , l2 , l3 ;
       cin >> l1 >> l2 >> l3 ;
       if (l1 + l2 + l3 >= 2){
           count ++ ;
       }
   }
       cout << count ; 
       
   
    return 0;
}
