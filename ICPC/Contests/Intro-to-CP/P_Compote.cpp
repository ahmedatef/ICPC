/*
 * Problem:    P. Compote
 * Contest:    Intro to CP (Data types and Conditions)
 * Group:      ICPC Delta Univ. | L1 training (26/27)
 * Platform:   Codeforces
 * Rating:     800
 * Original:   Codeforces 746A - Compote
 * Link:       https://codeforces.com/group/zrAXvTTOvh/contest/734977/problem/P
 * Submission: 400249489
 */
#include <iostream>
#include <algorithm>
using namespace std ;
int main() {
int a , b , c  ; 
    cin >> a >> b >> c ; 
 int x = min ( a , min (b/2 ,c/4 )) ;
cout << x * 7 ;
 
    
   
    
    return 0;
}
