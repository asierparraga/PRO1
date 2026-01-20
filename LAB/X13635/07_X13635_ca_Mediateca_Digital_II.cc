// Mediateca Digital (II)
// https://jutge.org/problems/X13635_ca
// X13635_ca:std:none:G++17
// Created on 4/12/2025 14:41:20 by Asier Párraga Vicente

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Track {
    string artist, title, genre;
    int year;
};

bool cmp(const Track&a, const Track&b){
    if(a.artist == b.artist){
        if(a.year == b.year){
            return a.title < b.title;
        }
        else return a.year < b.year;
    }
    else return a.artist < b.artist;
}
//pre: n es un entero mayor a 0
//post: devuelve un vector de tracks de diferentes artistas ordenado con el criterio de la funcion cmp (descrito en el enunciado)
vector<Track> read_tracks(int n) {
    vector<Track>v(n);

    //leemos el vector
    for(int i = 0; i < n; i++){
        cin >> v[i].artist >> v[i].title >> v[i].genre >> v[i].year;
    }

    //ordenamos el vector segun se pide en el ejercicio
    sort(v.begin(), v.end(), cmp);

    return v;
}


void print_track(const Track &t) {
    cout << t.artist;
    cout << " (" << t.year;
    cout << ") " << t.title << " (" << t.genre << ")" << endl;
}


int main() {
    int n;
    string gen_des;

    cin >> n;

    //guardamos todos los tracks
    vector<Track>mediateca = read_tracks(n);

    //sacamos los tracks ya ordenados de los generos solicitados
    while(cin >> gen_des){
        for(int i = 0; i < n; i++){
            if(mediateca[i].genre == gen_des){
                print_track(mediateca[i]);
            }
        }
    }

}

