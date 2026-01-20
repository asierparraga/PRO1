// Invertint paraules (2)
// https://jutge.org/problems/P99133_ca
// P99133_ca:std:none:G++17
// Created on 11/23/2025, 4:33:49 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector <string> v(n);

    for(int i = 0; i < n; i++){ // leemos el vector
        cin >> v[i];
    }

    //invertimos el vector
    for(int j = n - 1; j >= 0; j--){ //invertimos el orden de las palabras

        //invertimos el orden de los carácteres
        string palabra = v[j]; // accedo a cada palabra

        for(int k = palabra.size() - 1; k >= 0; k--){ //recorro cada palabra a la inversa
            cout << palabra[k];
        }

        // for(int k = v[j].size() - 1; k >= 0;  k--){ //invertimos el orden de las letras en las palabras 
        //     cout << v[j][k];
        // }


        cout << endl;
    }
}
