// Nombre d'elements menors o iguals a l'altra llista
// https://jutge.org/problems/X25375_ca
// X25375_ca:std:none:G++17
// Created on 1/13/2026, 6:05:55 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;


int binary_search(int x, const vector<int>& u, int e, int d){
    int n = u.size(), counter = 0;

    while(e <= d){
        int m = (d+e)/2;
        if(x >= u[m]){ //si el de en medio es mas grande o igual(podemos hacer 2 cosas)
            
            counter++; //sumamos 1 por el de en medio

            //vamos hacia la derecha (sumamos 1 por cada u[i] mas grande que este v[i])
            int i = m+1;
            while(i < n && x >= u[i]){
                counter++;
                i++;
            }

            //vamos hacia la izquierda
            int j = m-1;
            while(j >= 0 && x >= u[j]){
                counter ++;
                j--;
            }

            return counter;
        }
        else d = m-1;
    }

    return 0;
}

//pre: x natural mayor a 0
//post: devuelve un vector de enteros de tamaño x
vector<int> read_list(int x){
    vector<int>X(x);
    for(int i = 0; i < x; i++){
        cin >> X[i];
    }
    return X;
}

int main() {
    int n;

    while(cin >> n){
        vector<int>v = read_list(n);
        vector<int>u =  read_list(n);

        for(int i = 0; i < n-1; i++){
            cout << binary_search(v[i], u, 0, n-1) << ' ';
        }
        cout << binary_search(v[n-1], u, 0, n-1) << endl;
    }
}
