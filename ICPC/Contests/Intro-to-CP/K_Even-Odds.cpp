/*
 * Problem:    K. Even Odds
 * Contest:    Intro to CP (Data types and Conditions)
 * Group:      ICPC Delta Univ. | L1 training (26/27)
 * Platform:   Codeforces
 * Rating:     900
 * Original:   Codeforces 318A - Even Odds
 * Link:       https://codeforces.com/group/zrAXvTTOvh/contest/734977/problem/K
 * Submission: 400011137
 */
#include <iostream>
using namespace std ;
int main() {
   
 
long long n , k , o , e ; 
    cin >> n >> k ; 
    if (k <= (n+1)/2 ){
        // odd 
        o = 2* k -1 ;
        cout << o ; 
    } 
    else {
      e = 2 * (k - (n+1)/2);
         cout << e ; 
    }
    
    
    
    
    
    
    
    return 0;
}
