/*
 * Problem:    J. Calculating Function
 * Contest:    Intro to CP (Data types and Conditions)
 * Group:      ICPC Delta Univ. | L1 training (26/27)
 * Platform:   Codeforces
 * Rating:     800
 * Original:   Codeforces 486A - Calculating Function
 * Link:       https://codeforces.com/group/zrAXvTTOvh/contest/734977/problem/J
 * Submission: 400274462
 */
#include <iostream>
#include <algorithm>
using namespace std ;
int main() {
long long  n; 
    cin  >> n ; 
 
 if (n % 2 == 0 ){
     cout << n/2 ;
 }
    else {
        cout << (n/2)- n ;
    }
    
   
    
    return 0;
}
