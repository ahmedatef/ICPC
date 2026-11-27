/*
 * Problem:  Simple Login
 * Sheet:    ICPC Sheet 1 - level 0 (training sheet)
 * Date:     16/11/2026
 * Source:   https://docs.google.com/document/d/1gOsPO464cAqVHiRqJCWcgurIjBjL_oF9FNyoSJsMLjA
 */
#include <iostream>
using namespace std;

int main()
{
string username;
string password;

cout << "please enter a username ";
cin >> username;
cout << "please enter a password ";
cin >> password;

if (username == "admin" && password == "1234") {
    cout << "Login successful" << endl;
}
else {
    cout << "Invalid username or password" << endl;
}

    return 0;
}
