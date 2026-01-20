// Repeticions, conflictes i coincidències en una llista de persones
// https://jutge.org/problems/X41925_ca
// X41925_ca:std:none:G++17
// Created on 1/4/2026, 2:20:13 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

struct People{
    int id;
    string name;
};

//pre: n es un natural diferente de 0
//post: devulve una lista de personas de tamaño n
vector<People> read_list(int n){
    vector<People> v(n);
    for(int i = 0; i < n; i++){
        cin >> v[i].id >> v[i].name;
    }
    return v;
}


void counting(const vector<People>& list){
    int n = list.size(), rep = 0, conf = 0, coinc = 0;

    for(int i = 0; i < n; i++){
        
    }

    cout << rep << ' ' << conf << ' ' << coinc << endl;
}

int main() {
    int n;

    while(cin >> n){
        vector<People> list = read_list(n);
        counting(list);
    }
}
