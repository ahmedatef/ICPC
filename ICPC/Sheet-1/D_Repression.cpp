/*
 * Problem:    D. Repression
 * Contest:    Sheet 1 || Conditions and Loops
 * Group:      Level Zero 2026
 * Platform:   Codeforces
 * Rating:     — (gym problem, no official rating)
 * Link:       https://codeforces.com/group/iUukK6LZkR/contest/721283/problem/D
 * Submission: 399089013
 */
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
 int a , b , c ;
 cin >> a >> b >> c ;
 if (a <= b && a <= c ){
    cout << b+c ;
 }
 else if (b <= a && b <= c ){
     cout << a+c ;
 }
 else if (c <= a && c <= b){
    cout << a+b ;
 } ;

    return 0;
}
