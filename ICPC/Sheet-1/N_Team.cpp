/*
 * Problem:    N. Team
 * Contest:    Sheet 1 || Conditions and Loops
 * Group:      Level Zero 2026
 * Platform:   Codeforces
 * Rating:     800
 * Original:   Codeforces 231A - Team
 * Link:       https://codeforces.com/group/iUukK6LZkR/contest/721283/problem/N
 * Submission: 400373427
 */
#include <iostream>
using namespace std ;
int main() {
   
int  a , b , c , n; 
    cin >> n ;
      int sum = 0 ; 
    for (int i= 1 ; i <= n ; i = i +1){
    cin  >> a >> b >> c ; 
        if (a+b + c >= 2){
            sum = sum +1 ;
        }
    }
    cout << sum ;
    return 0;
}
