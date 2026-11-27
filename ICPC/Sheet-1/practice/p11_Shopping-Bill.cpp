/*
 * Problem:  Shopping Bill
 * Sheet:    ICPC Sheet 1 - level 0 (training sheet)
 * Date:     16/11/2026
 * Source:   https://docs.google.com/document/d/1gOsPO464cAqVHiRqJCWcgurIjBjL_oF9FNyoSJsMLjA
 */
#include <iostream>
using namespace std;

int main()
{
float price, totalafter, discount, totalbefore;
int quantity;

cout << "enter the price of product" << endl;
cin >> price;
cout << "enter the quantity of product" << endl;
cin >> quantity;

discount = 0;
totalbefore = price * quantity;
totalafter = totalbefore;

if (totalbefore >= 1000) {
    totalafter = (totalbefore * 90) / 100;
    discount = totalbefore - totalafter;
}

cout << "Total: " << totalbefore << endl;
cout << "Discount: " << discount << endl;
cout << "Final Price: " << totalafter << endl;

    return 0;
}
