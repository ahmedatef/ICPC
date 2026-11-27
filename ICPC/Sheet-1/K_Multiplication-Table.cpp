/*
 * Problem:    K. Multiplication Table
 * Contest:    Sheet 1 || Conditions and Loops
 * Group:      Level Zero 2026
 * Platform:   Codeforces
 * Rating:     — (gym problem, no official rating)
 * Link:       https://codeforces.com/group/iUukK6LZkR/contest/721283/problem/K
 * Submission: 399608504
 */
#include <iostream>
using namespace std;

int main()
{
    int N , i ;
  cin >> N ;
  for (i =1 ; i <= 10  ; i = i+1){
    cout << i<<" x "<< N << " = "<<i * N << endl ;
  }

    return 0;
}
