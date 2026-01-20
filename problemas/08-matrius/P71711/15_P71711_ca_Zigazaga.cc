// Ziga-zaga
// https://jutge.org/problems/P71711_ca
// P71711_ca:std:none:G++17
// Created on 1/11/2026, 11:08:25 AM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

typedef vector<vector<int>> mat;

//pre: n y m son naturales mayores a 0
//post: devuelve una matriz de tamaño nxm
mat read_mat(int n, int m){
    mat M(n, vector<int>(m));

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> M[i][j];
        }
    }
    
    return M;
}


int main() {
    int n,m;
    int counter = 0; //contador de matrices entradas

    while(cin >> n >> m){
        mat M = read_mat(n, m);
        counter++;

        bool creix = true;
        int j = 0;

        while(j < m && creix){
            if(j%2 == 0){ //par: bajo
                for(int i = 1; i < n; i++){
                    if(M[i-1][j] >= M[i][j]) creix = false;
                }

                if(j < m-1 && M[n-1][j] >= M[n-1][j+1]) creix = false;

            } else{ //impar: subo
                for(int i = n-1; i > 0; i--){
                    if(M[i-1][j] <= M[i][j]) creix = false;
                }

                if(j < m-1 && M[0][j] >= M[0][j+1]) creix = false;

            }
            j++;
        }

        cout << "matriu " << counter <<": ";
        if(creix) cout << "si" << endl;
        else cout << "no" << endl;

    }
}
