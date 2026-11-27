/*
 * Problem:    T. Buy a Shovel
 * Contest:    Sheet 1 || Conditions and Loops
 * Group:      Level Zero 2026
 * Platform:   Codeforces
 * Rating:     800
 * Original:   Codeforces 732A - Buy a Shovel
 * Link:       https://codeforces.com/group/iUukK6LZkR/contest/721283/problem/T
 * Submission: 399754690
 */
#include <iostream>
using namespace std;

int main() {
    int k , r  ;
         int a = 0 ;
    cin >> k >> r ;
    for (int i =1 ; i <=9 ; i=i+1 ){
         if (( i*k ) % 10 == 0 ||( i*k ) % 10 == r  ) {
             cout << i ;
           break ;
         }

    }

    return 0;
}
