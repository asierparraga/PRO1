// Canvis de base
// https://jutge.org/problems/P56549_ca
// P56549_ca:std:none:G++17
// Created on 11/11/2025, 12:59:41 PM by Asier Párraga Vicente

#include <iostream>
using namespace std;

int dec_to_bin(int n){
    // cas base
    if(n / 2 == 0) return (n % 2);

    // cas inductiu
}

int dec_to_oct(int n){
    // cas base:
    if() return ;

    // cas inductiu:
}

char dec_to_hex(int n){
    // cas base: n <
    if() return ;

    // cas inductiu:
}


int main() {
    int n;

    while(cin >> n){
        cout << n << " = " << dec_to_bin(n) << ' ' << dec_to_oct(n) << ' ' << dec_to_hex(n) << endl;
    }
}
