// Búsquedas web
// https://jutge.org/problems/X58286_es
// X58286_es:std:none:G++17
// Created on 1/13/2026, 17:15:02 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

struct Search {
    string word;
    int stime; // tiempo de respuesta
};

// Pre: n >= 0
// Post: lee de la entrada una secuencia S de n búsquedas y retorna
//       esa información almacenada en un vector de Search
vector<Search> read_data(int n) {
    vector<Search> v(n);

    for(int i = 0; i < n; i ++){
        cin >> v[i].word >> v[i].stime;
    }

    return v;
}

// Pre: -
// Post: retorna el tiempo de respuesta más lento de la palabra p  
//       en v (si existe), o 0 en caso contrario
int tiempo_maximo(const vector<Search>& v, string p) {
    int e = 0, d = v.size()-1, res = 0, n = v.size();

    if(e > d) return -1;

    while(e <= d){
        int m = (e+d)/2;

        if(p < v[m].word) d = m-1;
        else if(p > v[m].word) e = m+1;

        else{

            res = v[m].stime;

            int i = m-1;
            while(i >= 0 && v[i].word == p){//mientras no acabemos y el anterior es igual al actual (somos igual a la palabra)
                if(v[i].stime > res) res = v[i].stime;
                i--;
            }

            int j = m+1;
            while(j < n && v[j].word == p){//mientras no acabemos y el anterior es igual al actual (somos igual a la palabra)
                if(v[j].stime > res) res = v[j].stime;
                j++;
            }

            return res;

            }
        }
    return 0; //si no se encuentra, es porque no existe en la lista
}

int main() {
    int n;
    cin >> n;

    vector <Search> v = read_data(n);

    //ordenamos por insercion
    for(int i = 1; i < n; i++){
        Search x = v[i];
        int j = i;
        while(j > 0 && v[j-1].word > x.word){
            v[j] = v[j-1];
            --j;
        }
        v[j] = x;
    }


    string p;
    while(cin >> p){
        if(n == 0){
            cout << p << ": " << 0 << endl;
        } else{
            cout << p << ": " << tiempo_maximo(v, p) << endl;
        }
    }
}
