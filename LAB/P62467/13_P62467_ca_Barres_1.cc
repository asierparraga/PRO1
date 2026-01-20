// Barres (1)
// https://jutge.org/problems/P62467_ca
// P62467_ca:std:none:G++17
// Created on 13/11/2025 14:49:59 by Asier Párraga Vicente

#include <iostream>
using namespace std;

void barra(int n){
    if(n == 1){
        cout << '*' << endl;

    } else{
        //REPETIR EL DIBUJO DEL ANTERIOR
        barra(n-1);

        //ESCRIBIR EL DIBUJO DEL ACTUAL
        for( int i = 0; i < n; i++) cout << '*';
        cout << endl;

        //REPETIR EL DIBUJO DEL ANTERIOR
        barra(n-1);
    }
}

int main() {
    int n;
    cin >> n;

    barra(n);
}
