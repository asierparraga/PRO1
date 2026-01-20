// Inversió de seqüències
// https://jutge.org/problems/P67268_ca
// P67268_ca:std:none:G++17
// Created on 20/11/2025 14:13:50 by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

//! ACCIÓN PARA LEER VECTORES
void llegir_vector(vector<int>&s){
    int mida = s.size();

    for(int i = 0; i < mida; i++){
        cin >> s[i];
    }
}

int main() {
    //! secuencia de subsecuencias --> de la secuencia no se cuantos elementos me van a venir, de las subsecuencias si que se el numero de elementos (me lo dicen al inicio)

    int n; // nos indica la medida de cada vector que entrará

    //*recorrido de subsecuencias
    while(cin >> n){
        if(n != 0){
            vector<int>v(n); // para cada 'n' declaramos un vector

            llegir_vector(v);

            for(int i = n-1; i > 0; i--){ //para tratar el último elemento como el primero, mientras i sea mas grande que la primera posición (para no imprimir espacios de mas), vamos hacia atrás
            cout << v[i] << " "; //saco cada elemento con un espacio después
            }
            cout << v[0] << endl; //después del último espacio saco el primer valor
        } else{ //si n = 0, no tengo que escribir nada y salto de línea
            cout << endl;
        }

    }
}
