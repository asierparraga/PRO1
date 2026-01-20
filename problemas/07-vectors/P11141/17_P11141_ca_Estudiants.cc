// Estudiants
// https://jutge.org/problems/P11141_ca
// P11141_ca:std:structs:G++17
// Created on 12/27/2025, 6:14:22 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

struct Estudiant {
    int dni;
    string nom;
    double nota;        // La nota és un valor entre 0 i 10, o -1 que representa NP
    bool repetidor;
};


void informacio(const vector<Estudiant>& es, double& min, double& max, double& mitj){
    int n = es.size();
    vector<double> notas;

    //miramos de que algun no repetidor se haya presentado
    bool presentnorep = false;

    int countnoreppres = 0;
    for(int i = 0; i < n; i++){
        if((!es[i].repetidor) && (es[i].nota != -1)) countnoreppres++; 
    }

    if(countnoreppres != 0) presentnorep = true;

    if(presentnorep){
        for(int i = 0; i < n; i++){ // guardamos todas las notas de los no repetidores en un vector
            if((!es[i].repetidor) && (es[i].nota != -1)){
                notas.push_back(es[i].nota);
            }
        }
        
        int m = notas.size();
        max = 0, min = 10, mitj = 0;

        for(int i = 0; i < m; i++){ //calculamos la máxima, la mínima y la media de todo el alumnado no repetidor
            mitj += notas[i];
            if(notas[i] < min) min = notas[i];
            if(notas[i] > max) max = notas[i];
        }

        mitj /= m;
    }
    else{
        min = max = mitj = -1;
    }

}

int main() {

}
