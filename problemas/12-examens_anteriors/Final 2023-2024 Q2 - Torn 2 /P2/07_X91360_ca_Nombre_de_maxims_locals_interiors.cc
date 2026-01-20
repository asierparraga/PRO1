// Nombre de màxims locals interiors
// https://jutge.org/problems/X91360_ca
// X91360_ca:std:none:G++17
// Created on 1/3/2026, 9:35:44 AM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;
typedef vector<vector<char>> matriu;

int main() {
    int n, m;
    while(cin >> n >> m){
        int counter = 0;
        matriu mat((n), vector<char>((m)));

        //leemos la matriz
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                cin >> mat[i][j];
            }
        }

        //buscamos los máximos dentro de los límites (los convertimos a numeros solo para compararlos) [los máximos han de estar rodeados por numeros estricamente mas pequeños que ellos]
        for(int i = 1; i <= n-2; i++){
            for(int j = 1; j <= m-2; j++){
                if((int(mat[i][j] > int(mat[i-1][j-1]))) && (int(mat[i][j] > int(mat[i-1][j]))) && (int(mat[i][j] > int(mat[i-1][j+1]))) && (int(mat[i][j] > int(mat[i][j-1]))) && (int(mat[i][j] > int(mat[i][j+1]))) && (int(mat[i][j] > int(mat[i+1][j-1]))) && (int(mat[i][j] > int(mat[i+1][j]))) && (int(mat[i][j] > int(mat[i+1][j+1])))) counter ++;
            }
        }

        cout << counter << endl;
    }
}
