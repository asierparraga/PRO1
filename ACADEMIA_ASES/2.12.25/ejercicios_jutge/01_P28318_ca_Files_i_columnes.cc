// Files i columnes
// https://jutge.org/problems/P28318_ca
// P28318_ca:std:none:G++17
// Created on 12/2/2025, 1:17:07 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

typedef vector<int> Fila;
typedef vector<Fila> Matriu;

int main() {
    int f, c;
    string s;
    cin >> f >> c;

    Matriu m(f ,Fila(c));

    for(int i = 0; i < f; i++){ // relleno la matriz
        for(int j = 0; j < c; j++){
            cin >> m[i][j];
        }
    }

    while(cin >> s){
        if(s =="fila"){ //me piden una fila
            int x;
            cin >> x;

            cout << "fila " << x << ":";//formato
            for(int i = 0; i < c; i++){ // sacamos la fila
                cout << ' ' << m[x - 1][i];
            }
            cout << endl;

        } else if(s == "columna"){ // me piden una columna
            int x;
            cin >> x;

            cout << "columna " << x << ":";
            for(int i = 0; i < f; i++){
                cout << ' ' << m[i][x - 1];
            }
            cout << endl;

        } else { // me pediran un elemento
            int r,p;
            cin >> r >> p;

            cout << "element " << r << ' ' << p << ": ";
            cout << m[r - 1][p - 1] << endl;
        }
    }


}
