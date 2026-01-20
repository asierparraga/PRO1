// Números sense zeros
// https://jutge.org/problems/X10549_ca
// X10549_ca:std:none:G++17
// Created on 1/10/2026, 11:58:26 AM by Asier Párraga Vicente

#include <iostream>
using namespace std;

// Pre: x > 0
// Post: retorna el valor que resulta d'eliminar a x els seus dígits igual a 0
int elimina_zeros(int x) {
    if(x == 0) return 0; //si no hay mas dígitos por procesar, hemos acabado

    // si el último dígito es 0, lo eliminamos (redefinimos x)
    if(x%10 == 0){
        return elimina_zeros(x/10);
    } else{
        return elimina_zeros(x/10) * 10 + (x%10);
    }

    return x;
}

int main() {
    int n;

    while(cin >> n){
        int k = elimina_zeros(n);

        if(k == 0){
            cout << endl;
        }
        else{
            cout << k << endl;
        }
    }
}
