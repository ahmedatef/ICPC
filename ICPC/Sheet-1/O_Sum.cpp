/*
 * Problem:    O. Sum
 * Contest:    Sheet 1 || Conditions and Loops
 * Group:      Level Zero 2026
 * Platform:   Codeforces
 * Rating:     800
 * Original:   Codeforces 1742A - Sum
 * Link:       https://codeforces.com/group/iUukK6LZkR/contest/721283/problem/O
 * Submission: 399643995
 */
#include <iostream>
using namespace std ;
int main() {
int  t  ;
    cin >> t ;
  for (int i = 1 ; i <= t ; i=i+1 ) {
      int a , b , c ;
       cin >> a >> b >> c ;
    if  (a + b == c || a + c == b || b + c == a )         { cout << "YES" << endl ;}
   else  { cout << "NO" << endl ;}
  }

      return 0;
}
