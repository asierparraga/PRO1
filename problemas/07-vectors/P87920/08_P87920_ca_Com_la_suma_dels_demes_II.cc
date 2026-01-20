// Com la suma dels demés (II)
// https://jutge.org/problems/P87920_ca
// P87920_ca:std:none:G++17
// Created on 11/23/2025, 6:13:53 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;

    while(cin >> n){ // recorremos las secuencias (verticales)
        int sum = 0; // suma de cada subsecuencia
        vector <int> v (n); // vector de la secuencia (horizontal)
        bool found = false; // booleano para saber si lo hemos encontrado, y no sacar un YES o un NO cada vez que se compara algún número

        for(int i = 0; i < n; i++){ // llenamos el vector y sumamos
            cin >> v[i];
            sum += v[i];
        }

        for(int i = 0; i < n; i++){
            if(v[i] == sum - v[i]){ //! NO HAY QUE TENER EN CUENTA ESE MISMO ELEMENTO, YA QUE ES "LA SUMA DEL RESTO"
                found = true;
            }
        }
        if(found) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
}
