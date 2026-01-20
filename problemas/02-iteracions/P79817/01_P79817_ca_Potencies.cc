// Potències
// https://jutge.org/problems/P79817_ca
// P79817_ca:std:none:G++17
// Created on 11/12/2025, 10:58:46 AM by Asier Párraga Vicente

#include <iostream>
using namespace std;

int main() {
    int a,b;

    while(cin >> a >> b){
        int resultado = 1;

        for(int i = 0; i < b; i++){
            resultado *= a;
        }

        cout << resultado << endl;
    }
}
