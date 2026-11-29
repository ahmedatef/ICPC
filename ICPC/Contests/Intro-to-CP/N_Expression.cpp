/*
 * Problem:    N. Expression
 * Contest:    Intro to CP (Data types and Conditions)
 * Group:      ICPC Delta Univ. | L1 training (26/27)
 * Platform:   Codeforces
 * Rating:     1000
 * Original:   Codeforces 479A - Expression
 * Link:       https://codeforces.com/group/zrAXvTTOvh/contest/734977/problem/N
 * Submission: 400273595
 */
#include <iostream>
#include <algorithm>
using namespace std ;
int main() {
int  a , b , c , g , h , f , m , u, p ,o , n; 
    cin >> a >> b  >> c ; 
 
 m = a * b * c ;
n = a + b + c ; 
    o = a + c * b ;
    p = b + c * a ;
    u = a + b * c ;
      f= a * c + b ;
      h = a * (b + c ) ;
    g= c * (a + b ) ;
int x = max(n, max(o, max(p, max(u, max(f, max(h, max(m, g)))))));
    cout << x ;
    
   
    
    return 0;
}
