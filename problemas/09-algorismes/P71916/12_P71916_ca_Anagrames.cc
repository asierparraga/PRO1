// Anagrames
// https://jutge.org/problems/P71916_ca
// P71916_ca:std:none:G++17
// Created on 12/27/2025, 5:01:39 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
#include <string>
using namespace std;


//pre: v es un vector de enteros
//post: devuelve si alguna de las casillas del vector es diferente a 0 o no
bool check(const vector<int> v){
    int n = v.size();

    for(int i = 0; i < n; i++){
        if(v[i] != 0) return false;
    }

    return true;
}


int main() {
    int n;
    // string a, b;

    cin >> n;

    while(n > 0){
        vector<int> frec(25, 0); // vector del tamaño del abecedario

        // cin >> a >> b;

        // for(int i = 0; i < 25; i++){ //bucle que suma frecuencias de letras
        //     frec[a[i] - 'A']++;
        // }

        // for(int i = 0; i < 25; i++){ // bucle que resta frecuencias de letras
        //     frec[b[i] - 'A']--;
        // }

        char c;

        while((cin >> c) && c != '.'){ // bucle de suma de frecuencias
            if((c >= 'A') && (c <= 'Z')) frec[c - 'A'] ++;
        }

        while((cin >> c) && c != '.'){ // bucle de resta de frecuencias
            if((c >= 'A') && (c <= 'Z')) frec[c - 'A'] --;
        }



        if(check(frec)) cout << "SI" << endl;
        else cout << "NO" << endl;

        n--;
    }

}
