/*
 * Problem:    P. Average 2
 * Contest:    Sheet 1 || Conditions and Loops
 * Group:      Level Zero 2026
 * Platform:   Codeforces
 * Rating:     — (gym problem, no official rating)
 * Link:       https://codeforces.com/group/iUukK6LZkR/contest/721283/problem/P
 * Submission: 399646267
 */
#include <iostream>
#include <iomanip>
using namespace std ;
int main() {

double a , b, c , sum , av ,wa , wb , wc ;
    cin >> a >> b >> c;
    wa = 2 * a ;
    wb = 3 * b ;
    wc = 5 * c ;
    sum = wa + wb + wc ;
    cout << fixed << setprecision(1);
    av = sum / 10 ;
    cout << "MEDIA = "<<av ;

    return 0;
}
