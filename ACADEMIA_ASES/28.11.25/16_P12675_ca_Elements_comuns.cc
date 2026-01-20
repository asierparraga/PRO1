// Elements comuns
// https://jutge.org/problems/P12675_ca
// P12675_ca:std:no_main:G++17
// Created on 11/28/2025, 1:09:20 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

int elements_comuns(const vector<int>& X, const vector<int>& Y){
    // int max, min;
    int counter = 0, x = X.size(), y = Y.size(), i = 0, j = 0;

    //*DECIDIMOS EL VECTOR DE MENOR Y MAYOR TAMAÑO y MIRAMOS QUE ELEMENTOS COINCIDEN
    // if(x > y){
    //     max = x;
    //     min = y;

    //     for(int i = 0; i < max; i++){
    //         for(int j = 0; j < min; j++){
    //             if(X[i] == Y[j]) counter++;
    //         }
    //     }
    // }
    // else{
    //     max = y;
    //     min = x;

    //     for(int i = 0; i < max; i++){
    //         for(int j = 0; j < min; j++){
    //             if(Y[i] == X[j]) counter++;
    //         }
    //     }
    // }

    if(Y[0] > X[x-1]){

        return counter;

    } else if(X[0] > Y[y-1]){

        return counter;

    } else{
        while((i < x) && (j < y)){
            if(X[i] == Y[j]){ //si los elementos coinciden avanzamos en ambos vectores
                counter++;
                i++;
                j++;
            } else if(X[i] < Y[j]){ // si el elemento que analizamos de X es mas pequeño que el de Y, solo avanzamos en X, ya que quiere decir que no hemos llegado al elemento común
                i++;
            } else if(X[i] > Y[j]){ // si el elemento que analizamos de Y es mas pequeño que el de X, solo avanzamos en Y, por el mismo motivo que antes
                j++;
            }
        }


    }


    return counter;
} 


int main()
{
    int n, m;
    while (cin >> m >> n) {

        vector<int> X(m);
        for (int i = 0; i < m; ++i)
            cin >> X[i];

        vector<int> Y(n);
        for (int i = 0; i < n; ++i)
            cin >> Y[i];

        cout << elements_comuns(X, Y) << endl;
    }
    return 0;
}
