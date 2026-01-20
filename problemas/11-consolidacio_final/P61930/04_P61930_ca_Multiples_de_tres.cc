// Múltiples de tres
// https://jutge.org/problems/P61930_ca
// P61930_ca:std:no_main:G++17
// Created on 1/12/2026, 8:32:16 AM by Asier Párraga Vicente

#include <iostream>
using namespace std;

//pre: n es un natural
//post: devuelve la suma de digitos de n
int suma_digits(int n){
    if(n < 10) return n; //caso base: un digito
    
    return (n%10) + suma_digits(n/10); //caso recursivo: sumamos el último dígito del numero con los respectivos digitos que salgan de la recursividad
}


//pre: n es un natural
//post: devuelve si n es multiple de 3 o no
bool es_multiple_3(int n){
    //casos base: tenemos un numero de 1 digito
    if(n < 10){
        return (n == 0 || n == 3 ||n == 6 ||n == 9);
    }

    //caso recursivo: tenemos mas de 1 digito al hacer la suma de los digitos en el 2º caso recursivo
    return es_multiple_3(suma_digits(n));

}


int main() {
    int n;
    while (cin >> n) {
        cout << (es_multiple_3(n) ? "true" : "false") << endl;
    }
    return 0;
}
