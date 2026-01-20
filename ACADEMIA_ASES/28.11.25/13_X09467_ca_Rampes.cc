// Rampes
// https://jutge.org/problems/X09467_ca
// X09467_ca:std:none:G++17
// Created on 11/28/2025, 11:56:03 AM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

//pre: V es un vector de enteros
//post: devuelve 
vector <bool> pos_rampas (const vector <int>& V){
    int n = V.size();
    vector<bool> ramps(n, false);
//! RECORREMOS SOLO HASTA 2 POSICIONES ANTES DE ACABAR, YA QUE EN ESA NO HABRÁ RAMPA, PK NO HAY 'n' ELEMENTOS
    for(int i = 0; i < n - 2; i++){ //bucle para poner a true las posiciones con rampa
        if(((V[i] > V[i+1]) && (V[i+1] > V[i+2])) || ((V[i] < V[i+1]) && (V[i+1] < V[i+2]))){
            ramps[i] = true;
        }
    }

    return ramps;
}

// pre: b es un vector de booleanos en el que, cada indice, se identifica con las posiciones que tienen rampa
//post: devuelve un vector de integrers que se correspone a las posiciones en las que hay rampa
vector <int> pos(vector<bool> b){
    vector<int> posiciones;
    int n = b.size();

    for(int i = 0; i < n; i++){
        if(b[i] == true) posiciones.push_back(i);
    }

    return posiciones;
}

//pre: B es un vector de booleanos en el que dicen las posiciones en las que hay rampas
//post: devuelve el numero de posiciones potencialmente conflictivas que hay en ese mismo vector (las cuales son, la actual (siendo true), y las dos siguientes, en el caso de que cualquiera de las 2 sea true)
int pot_conflictives (const vector <bool>& B){
    int n = B.size(), counter = 0;

    for(int i = 0; i < n; i++){
        if(B[i] == true){
            if(B[i + 1] == true){
                counter ++;
            }
            if(B[i + 2] == true){
                counter ++;
            }
        }
    }

    return counter;
}

int main() {
    int n;
    
    while(cin >> n){
        vector<int> v(n);

        for(int i = 0; i < n; i++){ //leemos el vector
            cin >> v[i];
        }

        //* SACAMOS LAS POSICIONES QUE CONTIENEN RAMPAS
        vector <int> p = pos(pos_rampas(v));
        int k = p.size();

        cout << "posicions amb rampa:";
        for(int i = 0; i < k; i++){
            cout << ' ' << p[i];
        }
        cout << endl;


        //* SACAMOS EL NUMERO DE POSICIONES POTENCIALMENTE CONFLICTIVAS
        int conflict = pot_conflictives(pos_rampas(v));
        cout << "potencialment conflictives: " << conflict << endl;

        //*completamos el formato
        cout << "---" << endl;
    }
}
