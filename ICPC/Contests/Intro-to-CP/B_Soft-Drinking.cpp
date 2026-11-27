/*
 * Problem:    B. Soft Drinking
 * Contest:    Intro to CP (Data types and Conditions)
 * Group:      ICPC Delta Univ. | L1 training (26/27)
 * Platform:   Codeforces
 * Rating:     800
 * Original:   Codeforces 151A - Soft Drinking
 * Link:       https://codeforces.com/group/zrAXvTTOvh/contest/734977/problem/B
 * Submission: 399812151
 */
#include <iostream>
using namespace std ;

int main() {

int n, k, l, c, d, p, nl, np , numofmmtoltal , numofcup , salttolal , lemontotal ;
   cin >> n >> k>>  l>> c>> d >>  p >> nl >> np ;
    numofmmtoltal= k * l ;
    numofcup =  numofmmtoltal / nl ;
     lemontotal = c * d ;
    salttolal = p / np ;
    cout <<  min (numofcup , min ( salttolal , lemontotal )) / n ;

    return 0;
}
