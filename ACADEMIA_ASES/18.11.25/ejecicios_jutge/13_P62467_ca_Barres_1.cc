// Barres (1)
// https://jutge.org/problems/P62467_ca
// P62467_ca:std:none:G++17
// Created on 11/18/2025, 1:23:29 PM by Asier Párraga Vicente

#include <iostream>
using namespace std;

void bars(int n){
    //caso base: n=1
    if(n == 1) cout << '*' << endl;
    else{
        bars(n-1); // dibujo anterior (n-1)

        for(int i = 0; i < n; i++) cout << '*'; //dibujo de n
        cout << endl;

        bars(n-1); //dibujo anterior (n-1)
    }
}

int main() {
    int n;
    cin >> n;

    bars(n);
}
