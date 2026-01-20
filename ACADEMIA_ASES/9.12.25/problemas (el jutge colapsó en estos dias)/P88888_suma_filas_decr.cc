/*
Escribid un programa que lea una secuencia de matrices de números enteros e indique, para cada una, si las sumas de sus filas
forman una secuencia estrictamente decreciente.
Es decir, si llamamos S_i a la suma de todos los elementos de la fila i-ésima, se debe cumplir que:
S0 > S1 > S2 > S3
El programa debe incluir la función
*/

#include <vector>
#include <iostream>
using namespace std;
typedef vector<vector<int>> Matriu;

//pre: n y m son naturales diferentes de 0
//post: devuelve una matriz de enteros
Matriu leer_matriz(int n, int m){
    Matriu M(n, vector<int>(m));

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> M[i][j];
        }
    }

    return M;
}

//pre: A es una matriz no vacía
//post: devuelve un booleano conforme la suma de las filas de A está en orden estrictamente decreciente
bool suma_decreciente(const Matriu&A){
    int n = A.size(), m = A[0].size();
    vector<int> v(n, 0);
    bool decreciente;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            v[i] += A[i][j];
        }
    }

    for(int k = 1; k < n; k++){
        if(v[k - 1] > v[k]) decreciente = true;
        else decreciente = false;
    }

    return decreciente;
}


int main(){
    int n, m;
    
    while(cin >> n >>m){
        Matriu M = leer_matriz(n, m);

        bool decreciente = suma_decreciente(M);

        if(decreciente) cout << "YES" << endl;
        else cout << "NO" << endl;
    }


}