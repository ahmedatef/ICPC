/*
 * Problem:    D. Patrick and Shopping
 * Contest:    Intro to CP (Data types and Conditions)
 * Group:      ICPC Delta Univ. | L1 training (26/27)
 * Platform:   Codeforces
 * Rating:     800
 * Original:   Codeforces 599A - Patrick and Shopping
 * Link:       https://codeforces.com/group/zrAXvTTOvh/contest/734977/problem/D
 * Submission: 399843086
 */
#include <iostream>
using namespace std ;

int main() {

int d1 , d2 , d3 ,  circul , linepath ,  linepathre , circulre ;
    cin >> d1 >> d2 >> d3 ;
    circul = d1 + d2 + d3 ;
     linepath = (2*d1)+(2*d2) ;
   linepathre = (2*d1 ) + (2*d3) ;
   circulre =  (2*d2) + (2*d3) ;
    cout << min(circul , min( linepath , min (linepathre ,circulre ))) ;

    return 0;
}
