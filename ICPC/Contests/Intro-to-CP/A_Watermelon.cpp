/*
 * Problem:    A. Watermelon
 * Contest:    Intro to CP (Data types and Conditions)
 * Group:      ICPC Delta Univ. | L1 training (26/27)
 * Platform:   Codeforces
 * Rating:     800
 * Original:   Codeforces 4A - Watermelon
 * Link:       https://codeforces.com/group/zrAXvTTOvh/contest/734977/problem/A
 * Submission: 399755719
 */
# include <iostream>
using namespace std ;
int main (){

    int w ;
    cin >> w ;
    if (w % 2 == 0 && w > 2 ){
        cout << "YES" ;
    }
    else {
                cout << "NO" ;
    }

    return 0;
}
