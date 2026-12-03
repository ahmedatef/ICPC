/*
 * Problem: F. Anton and Polyhedrons
 * Contest: Loops
 * Group: ICPC Delta Univ. | L1 training (26/27)
 * Platform: Codeforces
 * Rating: 800
 * Original: Codeforces 785A - Anton and Polyhedrons
 * Link: https://codeforces.com/group/zrAXvTTOvh/contest/737968/problem/F
 * Submission: 400667728
 */
#include <iostream>
#include <string>
using namespace std ;
int main() {
int  Icosahedron , Cube , Tetrahedron ,Dodecahedron ,Octahedron ;
    int n , i ; 
    string k ;
    Icosahedron  = 20 ;
     Cube  = 6 ;
     Tetrahedron = 4 ;
    Dodecahedron = 12 ;
    Octahedron = 8 ;
     cin >> n ; 
    int count = 0 ;
    for ( i= 0 ; i <n ; i = i+1){
        cin >> k ;
     if (k == "Icosahedron")
            count = count + 20 ;
     if (k == "Cube")
            count = count + 6 ;
     if (k == "Tetrahedron")
            count = count + 4 ;
     if (k == "Dodecahedron")
            count = count + 12 ;
     if (k == "Octahedron")
            count = count + 8 ;
             
    
    }


cout << count ;
    return 0;
}
