// Mediateca Digital (II)
// https://jutge.org/problems/X13635_ca
// X13635_ca:std:none:G++17
// Created on 12/27/2025, 3:04:47 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


struct Track {
    string artist, title, genre;
    int year;
};


vector<Track> read_tracks(int n) {
    vector<Track>v(n);

    for(int i = 0; i < n; i++){
        cin >> v[i].artist >> v[i].title >> v[i].genre >> v[i].year;
    }

    return v;
}

void print_track(const Track &t) {
    cout << t.artist;
    cout << " (" << t.year;
    cout << ") " << t.title << " (" << t.genre << ")" << endl;
}

//! funcion de ordenacion booleana [diferente a la que se ha hecho en clase] ==> MAS SENCILLA !!!!!
bool cmp(Track a, Track b){
    if(a.artist != b.artist) return a.artist < b.artist;
    else if(a.year != b.year) return a.year < b.year;
    return a.title < b.title;
}

int main() {

    int n;

    cin >> n;

    //leemos la mediateca sin ordenar
    vector<Track>mediateca = read_tracks(n);


    sort(mediateca.begin(), mediateca.end(), cmp);

    string genre;

    while(cin >> genre){
        for(int i = 0; i < n; i++){
            if(mediateca[i].genre == genre){
                print_track(mediateca[i]);
            }
        }
    }

    // vector<string> genres;
    // string genren;
    // // leemos los generos que nos pasan al final
    // while(cin >> genren){
    //     genres.push_back(genren);
    // }

    // //sacamos por pantalla la mediateca
    // for(int i = 0; i < n; i++){
    //     print_track(mediateca[i]);
    // }
}
