// Nombre d'elements menors o iguals a l'altra llista
// https://jutge.org/problems/X25375_ca
// X25375_ca:std:none:G++17
// Created on 1/3/2026, 11:23:11 AM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

//pre: n es un natural diferente de 0
//post: devuelve un vector de tamaño de n
vector<int> leer_vector(int n){
    vector<int> v(n);

    for(int i = 0; i < n; i++){
        cin >> v[i];
    }
    return v;
}


void print_vector(const vector<int> v){
    int n = v.size();
    for(int i = 0; i < n-1; i++){
        cout << v[i] << ' ';
    }
    cout << v[n-1] << endl;
}


int main() {
    int n;

    while(cin >> n){
        vector<int> u = leer_vector(n);
        vector<int> v = leer_vector(n);
        vector<int> c(n, 0); //suponemos que, inicialmente, no hay elemento de v menor o igual a cualquiera de u
        
        int i = 0, j = 0; // inicializamos los indices

        while(i < n){
            if(u[i] >= v[n-1]){
                c[i] = n;
                i++;
                j = 0;
            }
            else if(u[i] < v[j]){
                i++;
                j = 0;
            }
            else if((u[i] >= v[j])){
                c[i]++;
                j++;
                
            }
        }

        print_vector(c);

    }
}
