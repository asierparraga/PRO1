// Comptant freqüències
// https://jutge.org/problems/P63414_ca
// P63414_ca:std:none:G++17
// Created on 20/11/2025 14:39:42 by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

int main() {
//* tenemos UNA secuencia marcada por 'n', y luego los n respectivos elementos que vienen
int n;
cin >> n;

const int baremo= 1000000000; // definimos esta constante para saber, posteriormente, que indice deberemos aumentar

//! 1- creamos un vector de contadores del mismo tamaño que la cantidad de elementos diferentes que nos pueden llegar, y lo inicializamos a 0, para así, añadir 1 a aquella posición que coincida con el último número del elemento

vector<int>cont(1001,0);

for(int i = 0; i < n; i++){ //recorremos la secuencia de numeros para tratarlos
    
    int z;
    cin >> z;

    ++cont[z - baremo]; // aumentamos el contador en el indice del numero que coincide con el número que hay en los 4 últimos dígitos de z (cada numero de la secuencia introducida)
}


//! 2- recorremos el vector de contadores, para así comprobar que contadores son != 0 y, que en consecuencia, significa que los hemos visto en la secuencia introducida y por lo tanto, habrá que sacarlo por pantalla

for(int j = 0; j <= 1001; j++){
    if(cont[j] != 0){
        cout << j + baremo << " : " << cont[j] << endl;
    }
}





}
