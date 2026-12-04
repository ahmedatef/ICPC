/*
 * Problem: G. Hulk
 * Contest: Loops
 * Group: ICPC Delta Univ. | L1 training (26/27)
 * Platform: Codeforces
 * Rating: 800
 * Original: Codeforces 705A - Hulk
 * Link: https://codeforces.com/group/zrAXvTTOvh/contest/737968/problem/G
 * Submission: 400787356
 */
#include <iostream>
using namespace std ;
int main() {
    int  n , i;
    cin >> n ;
        for (i = 1 ; i <=n ; i=i+1){
        if (i % 2 != 0){
        cout << "I hate " ;
        }
                if (i % 2 == 0){
        cout << " I love " ;
           

    }
         if (i != n) {
    cout << "that ";
           }
        }
            cout << "it" ;
        
    return 0;
}
