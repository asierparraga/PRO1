// Parells d'una seqüència (1)
// https://jutge.org/problems/P85480_ca
// P85480_ca:std:none:G++17
// Created on 11/25/2025, 12:12:12 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

//pre: n y r son numeros naturales
//post: devuelve un bool conforme si la suma de n y r es prima
bool es_primo(int n){

    if(n < 2) return false;
    for(int d = 2; d*d <= n; d++){
        if(n%d == 0) return false;
    }

    return true;

}

void read_vector(vector<int>& v){
    int n = v.size();
    for(int i = 0; i < n; i++) cin >> v[i];
}

vector<int> leer_vector(int n){ //!FUNCIÓN PARA LEER VECTOR
    vector<int>v(n);
    for(int i = 0; i < n; i++) cin >> v[i];
    return v;
}

int main() {
    int n;

    //*CÓDIGO CORRECTO Y ÚTIL, PERO DA BOMBA
    // while(cin >> n){ //recorrido de secuencias externas (filas)
    //         bool found = true; //! INICIALIZAMOS EL BOOLEANO A FALSE PARA MAS ADELANTE LAS SECUENCIAS AL HABER ENCONTRADO ESE PAR QUE NOS INTERESA

    //     if(n != 0){
    //         vector<int> v(n); //tratamiento de las subsecuencias
    //         for(int i = 0; i < n && found; i++) cin >> v[i]; //leemos el vector
            
    //         for(int i = 0; i < n; i++){ //bucle externo, dejamos el primer número fijo (luego el segundo...)
    //             for(int j = i + 1; j < n; j++){ // bucle interno, recorremos la secuencia de datos buscando el que nos interesa (empezamos a mirar des de el siguiente del que estamos dejando fijo)
    //                 if(!es_primo(v[i] + v[j])) found = false;
    //             }
    //         }
    //     }
    //     if(found) cout << "si" << endl;
    //     else cout << "no" << endl;
    // }

    while(cin >> n){ // secuencias externas (filas)

    vector<int> v = leer_vector(n);
        
        bool found = true; 
        int i = 0; 

        //! hacemos una estructura de for pero con whiles, para que no de bomba
        while(i < n && found){

            int j = i + 1;

            while(j < n && found){

                if(es_primo(v[i] + v[j])) found = false;

                j += 1;
            }

            i += 1;
            }

    if(!found) cout << "si" << endl;
    else cout << "no" << endl;
    }
}
