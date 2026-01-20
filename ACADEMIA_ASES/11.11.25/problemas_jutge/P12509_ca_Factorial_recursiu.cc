// Factorial recursiu
// https://jutge.org/problems/P12509_ca
// P12509_ca:std:no_main:G++17
// Created on 11/11/2025, 12:19:29 PM by Asier Párraga Vicente

#include <iostream>
using namespace std;

int factorial(int n){
    //cas base: si n == 0
    if(n == 0) return 1;

    //cas recursiu: si n != 0

    return n * factorial(n-1);
}




int main()
{
    int x;
    while (cin >> x) {
        cout << factorial(x) << endl;
    }
    return 0;
}
