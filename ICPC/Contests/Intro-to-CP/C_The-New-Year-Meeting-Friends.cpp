/*
 * Problem:    C. The New Year: Meeting Friends
 * Contest:    Intro to CP (Data types and Conditions)
 * Group:      ICPC Delta Univ. | L1 training (26/27)
 * Platform:   Codeforces
 * Rating:     800
 * Original:   Codeforces 723A - The New Year: Meeting Friends
 * Link:       https://codeforces.com/group/zrAXvTTOvh/contest/734977/problem/C
 * Submission: 399818574
 */
#include <iostream>
using namespace std ;

int main() {

int x1 , x2 , x3 , mx , mn , md , total ;
    cin >> x1 >> x2 >> x3 ;
  mx =  min ( x3 , min  (x1 , x2 )) ;
  mn =  max  ( x3 , max (x1 , x2 )) ;
  md = (x1 + x2 +x3 )-min ( x3 , min  (x1 , x2 ))-max  ( x3 , max (x1 , x2 )) ;
total = (mx - md ) + (md - mn ) ;

        cout << -1 * total ;

    return 0;
}
