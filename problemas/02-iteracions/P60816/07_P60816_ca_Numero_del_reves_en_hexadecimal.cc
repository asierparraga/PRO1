// Número del revés en hexadecimal
// https://jutge.org/problems/P60816_ca
// P60816_ca:std:none:G++17
// Created on 11/12/2025, 10:19:38 AM by Asier Párraga Vicente

#include <iostream>
using namespace std;


void dectohex(int n){
    if(n == 0) cout << 0;

    int aux = n;

    while( aux > 0){
        int residuo = aux % 16;
        
        char hex;

        if(residuo < 10){
            hex = residuo + '0';
        } else{
            hex = residuo - 10 + 'A';
        }
        cout << hex;

        aux /= 16;
    }
    cout << endl;
}



int main() {
    int n;

    cin >> n;

    dectohex(n);
}