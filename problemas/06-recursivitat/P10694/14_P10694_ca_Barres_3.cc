// Barres (3)
// https://jutge.org/problems/P10694_ca
// P10694_ca:std:none:G++17
// Created on 11/18/2025, 2:21:41 PM by Asier Párraga Vicente

#include <iostream>
using namespace std;

void bars3(int n){
    // cas base: si n = 1
    if(n == 1){
        cout << '*' << endl;
    } else{ //cas recursiu: n > 1
        //anterior
        bars3(n-1);
        bars3(n-1);
        
        //actual
        for(int i = 0; i < n; i++) cout << '*';
        cout << endl;
    }
}


int main() {
    int n;
    cin >> n;
    bars3(n);
}
