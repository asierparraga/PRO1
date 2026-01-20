// Primers perfectes
// https://jutge.org/problems/P22467_ca
// P22467_ca:std:no_main:G++17
// Created on 11/18/2025, 2:36:27 PM by Asier Párraga Vicente

#include <iostream>
using namespace std;

int sum_dig(int n){
    //cas base: n es un dígit
    if(n < 10){
        return n;
    }

    return (n%10) + sum_dig(n/10);

}

bool es_prim(int n){
    //casos base: n = {0,1,2} / n par
    if(n <= 1 or (n != 2 and n % 2 == 0)){
        return false;
    }
    if(n == 2){
        return true;
    }

    else{
        //! descartamos como posibles divisores el 1, el 2 y todos los pares (por es inicializamos 'i' como 3 y le vamos sumando 2 respectivamente), además, el número no será primo si se encuentra algún divisor del número antes de llegar a la raíz cuadrada del mismo (lógica de números primos)
        for(int i = 3; i*i <= n; i += 2){
            if(n % i == 0){
                return false;
            }
        }
        return es_prim();

    }
    return true;
}

bool es_primer_perfecte(int n){
    // cas base: n no es primer
    if(not es_prim(n)){
        return false;
    }
    // cas recursiu: la suma dels seus dígits no es un nombre primer
    if(not es_prim(sum_dig(n))){
        return false;
    }

    return true;
}


int main() {
    int n;
    while (cin >> n) cout << (es_primer_perfecte(n) ? "true" : "false") << endl;
    return 0;    
}
