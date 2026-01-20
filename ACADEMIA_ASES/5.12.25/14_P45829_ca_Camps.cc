// Camps
// https://jutge.org/problems/P45829_ca
// P45829_ca:std:none:G++17
// Created on 12/5/2025, 1:02:32 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;
typedef vector<vector<int>> Matrix;

//pre: f y c son mayores a 0
//post: devuelve la matriz de f filas y c columnas
Matrix leer_matriz(int f, int c){

    Matrix mat(f, vector<int>(c));

    for(int i = 0; i < f; i++){
        for(int j = 0; j < c; j++){
            cin >> mat[i][j];
        }
    }

    return mat;
}

Matrix convert(Matrix&M, int i, int j){
    while(M[i][j] != 0){
        M[i][j] = 0;
    }
    while(M[i][j] == 0){
        M[][] = 0;
    }

    return M;
}

int main() {
    int m,n;

    while(cin >> m >> n){
        Matrix mat = leer_matriz(m,n);
        int Cmat = mat[0].size(), Fmat= mat.size(), count = 0;

        for(int i = 0; i < Cmat; i++){
            for(int j = 0; j < Fmat; j++){
                convert(mat, i, j);
                count++;
            }

        }
        cout << count << endl;
    }
}
