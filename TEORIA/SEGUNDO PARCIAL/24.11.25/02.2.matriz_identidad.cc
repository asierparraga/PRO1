#include <iostream>
#include <vector>
using namespace std;

//! IMPORTANTE ==> REDEFINIMOS LA DECLARACIÓN 
typedef vector<int> Fila;
typedef vector<Fila> Matriu;

// pre: n > 0
//post: retorna la matriz n x n identidad
Matriu construye_id(int n){

    Matriu id = Matriu(n, Fila(n)); //definimos una matriz cuadrada identidad, que luego rellenaremos

    for(int i = 0; i < n; i++){ // bucle externo para recorrer las filas (cada vector que forma la matriz)
        for(int j = 0; j < n; j++){ // bucle interno para recorrer las columnas (los indices de los elementos que forman los vectores, que a su vez, forman las filas de la matriz)

            if (i == j)id[i][j] = 1; // accedemos a la componente i de las filas y a la j de las columnas de la matriz
            else id[i][j] = 0;
        }
    }
    return id;
}


int main(){
    int n;
    cin >> n;

    construye_id(n);
}