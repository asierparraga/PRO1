// Matriu transposta
// https://jutge.org/problems/P27498_ca
// P27498_ca:std:no_main:G++17
// Created on 12/2/2025, 9:39:53 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

typedef vector<vector<int>> Matriu;

// pre: la matriz M no está vacia
// post: retorna la transposición de M
void transposa(Matriu& M){
    const int n = M.size();

    for(int i = 0; i < n; i++){ //recorremos las filas
        for(int j = i + 1; j < n; j++){ //recorremos por encima de la diagonal, puesto que esta no se debe de modificar en la transposición de la matriz
            int aux = M[i][j]; // creamos una variable auxiliar que guardará el entero que posteriormente transpondremos, para cuando sustituyamos su valor al transponer la matriz, no se pierda el original
            M[i][j] = M[j][i]; // transponemos los valores (perdemos el de M[i][j])
            M[j][i] = aux; // le asignamos a la casilla que acabamos de transponer el valor auxiliar que hemos perdido al transponer la matriz
        }
    }
}

int main()
{
    int n;
    while (cin >> n) {
        vector<vector<int>> M(n, vector<int>(n));
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                cin >> M[i][j];
            }
        }
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                cout << M[i][j] << " ";
            }
            cout << endl;
        }
        cout << endl;
    }
    return 0;
}
