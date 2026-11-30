/*
 * Problem:    Q. Calculating Function
 * Contest:    Sheet 1 || Conditions and Loops
 * Group:      Level Zero 2026
 * Platform:   Codeforces
 * Rating:     800
 * Original:   Codeforces 486A - Calculating Function
 * Link:       https://codeforces.com/group/iUukK6LZkR/contest/721283/problem/Q
 * Submission: 400374774
 */
#include <iostream>
using namespace std ;
int main() {
   
long long n; 
    cin >> n ;
if (n % 2 == 0 ){
    cout << n/2 ;
}
    else {
        cout << (n-1)/2 - n ;
    }
 
 
 
 
 
 
 
    
    return 0;
}
