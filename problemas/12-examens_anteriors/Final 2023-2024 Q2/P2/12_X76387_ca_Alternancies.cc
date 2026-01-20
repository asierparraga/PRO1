// Alternancies
// https://jutge.org/problems/X76387_ca
// X76387_ca:std:none:G++17
// Created on 1/10/2026, 12:34:16 PM by Asier Párraga Vicente

#include <iostream>
#include <string>
#include <vector>
using namespace std;

typedef vector<string> secuencia;

//pre: n es un natural mayor a 1
//post: devuelve una secuencia de palabras de tamaño n
secuencia leer_sec(int n){
    secuencia v(n);
    for(int i = 0; i < n; i++){
        cin >> v[i];
    }
    return v;
}

//pre: c es una letra minuscula cualquiera
//post: devuelve si c es una vocal o no
bool vowel(const char c){
    return (c == 'a'|| c == 'e' || c == 'i' || c == 'o' ||c == 'u');
}

//pre: s es una secuencia de palabras no vacia
//post: devuelve un listado que indica las palabras que presentan alternancias y las que no
vector<bool> is_altern(const secuencia& s){
    int n = s.size();
    vector<bool> alterns(n, true); //vector que indica que palabras son alternas y cuales no lo son

    for(int i = 0; i < n; i++){
        int m = s[i].length(); //cogemos la longitud de la palabra actual
        string p = s[i]; //aislamos la palabra actual
        int j = 1;

        while((j < m) && alterns[i]){
            char prev = p[j-1], act = p[j]; //aislamos la letra anterior y la actual

            if((vowel(prev) && vowel(act)) || (!vowel(prev) && !vowel(act))) alterns[i] = false;

            j++;
        }
    }

    return alterns;
}



int main() {
    int n;

    while(cin >> n){
        if((n == 0)) cout << 0 << endl;
        else{
            secuencia s = leer_sec(n);

            if(n == 1) cout << 0 << endl;
            else{
                vector<bool> alterns = is_altern(s);

                int counter = 0;

                for(int i = 1; i < n; i++){
                    if(alterns[i-1] != alterns[i]) counter++;
                }

                cout << counter << endl;
            }
        }
    }
}
