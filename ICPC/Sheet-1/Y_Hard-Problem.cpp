/*
 * Problem: Y. Hard Problem
 * Contest: Sheet 1 || Conditions and Loops
 * Group: Level Zero 2026
 * Platform: Codeforces
 * Rating: — (gym problem, no official rating)
 * Link: https://codeforces.com/group/iUukK6LZkR/contest/721283/problem/Y
 * Submission: 400681124
 */
#include <iostream>
using namespace std ;
int main() {
    int a , b, c , av , p , s ;
    cin >> a >> b >> c ;
    p = max ( a , max ( b , c)) ;
    s =  min ( a , min ( b , c)) ;
    av = (a+b+c)-(p+s) ;
    cout << s << " " <<  av <<" " << p ;
   
    return 0;
}
