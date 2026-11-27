/*
 * Problem:    H. Domino piling
 * Contest:    Intro to CP (Data types and Conditions)
 * Group:      ICPC Delta Univ. | L1 training (26/27)
 * Platform:   Codeforces
 * Rating:     800
 * Original:   Codeforces 50A - Domino piling
 * Link:       https://codeforces.com/group/zrAXvTTOvh/contest/734977/problem/H
 * Submission: 399844010
 */
#include <iostream>
using namespace std ;

int main() {

int M , N  ;
    cin >> M >> N ;
   int areaofboard = M * N ;
  int areaofONE = 2 ;
  int total = areaofboard / areaofONE ;
    cout << total ;

    return 0;
}
