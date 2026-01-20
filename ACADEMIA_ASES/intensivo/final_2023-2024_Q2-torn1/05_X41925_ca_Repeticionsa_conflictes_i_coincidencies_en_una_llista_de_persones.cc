// Repeticions, conflictes i coincidències en una llista de persones
// https://jutge.org/problems/X41925_ca
// X41925_ca:std:none:G++17
// Created on 12/30/2025, 4:46:26 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

struct people{
    int id;
    string name;
};

//pre: n es un natural diferente de 0
//post: devuelve una lista de personas, con su id y su nombre
vector<people> read_list(int n){
    vector<people> v(n);
    
    for(int i = 0; i < n; i++){
        cin >> v[i].id >> v[i].name;
    }

    return v;
}

int reps(const vector<people>& lista){
    int counter = 0, n = lista.size();


    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            if((lista[i].id == lista[j].id) && (lista[i].name == lista[j].name)) counter++;
        }
    }

    return counter;
}

int conflicts(const vector<people>& lista){
    int counter = 0, n = lista.size();

    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            if((lista[i].id == lista[j].id) && (lista[i].name != lista[j].name)) counter++;
        }
    }

    return counter;
}

int coincidences(const vector<people>& lista){
    int counter = 0, n = lista.size();

    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            if((lista[i].id != lista[j].id) && (lista[i].name == lista[j].name)) counter++;
        }
    }

    return counter;
}

int main() {
    int n;

    while(cin >> n){
        vector<people> lista = read_list(n); //leemos la lista de personas que entran

        cout << reps(lista) << ' '<< conflicts(lista) << ' ' << coincidences(lista) << endl;
    }
}
