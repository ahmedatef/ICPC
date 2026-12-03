/*
 * Problem: A. Vanya and Fence
 * Contest: Loops
 * Group: ICPC Delta Univ. | L1 training (26/27)
 * Platform: Codeforces
 * Rating: 800
 * Original: Codeforces 677A - Vanya and Fence
 * Link: https://codeforces.com/group/zrAXvTTOvh/contest/737968/problem/A
 * Submission: 400644242
 */
#include <iostream>
using namespace std ;
int main() {
int n  , h , a1 ;
    cin >> n >> h ;
     int count =0 ;
    for (int i=0 ; i<n ; i=i+1 ){
                 cin >> a1 ;
        if (a1 > h ){
            count = count + 2 ;
            
        }else {
          count = count + 1 ;
        }
       
    }
    cout << count ;
    
   
    return 0;
}
