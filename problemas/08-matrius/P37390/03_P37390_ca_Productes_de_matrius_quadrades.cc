// Productes de matrius quadrades
// https://jutge.org/problems/P37390_ca
// P37390_ca:std:no_main:G++17
// Created on 12/3/2025, 9:15:14 AM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

typedef vector<vector<int>> Matriu;

Matriu producte(const Matriu& A, const Matriu& B){
    int n = A.size();
    Matriu C(n, vector<int>(n, 0));

    for(int i = 0; i < n; i++){ //recorremos filas
        for(int j = 0; j < n; j++){ //recorremos columnas
            for(int k = 0; k < n; k++){ //recorremos los elementos intermedios que necesitamos para el producto
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    return C;
}

int main()
{
    int n;
    while (cin >> n) {
        Matriu A(n, vector<int>(n));
        Matriu B(n, vector<int>(n));
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                cin >> A[i][j];
            }
        }
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                cin >> B[i][j];
            }
        }
        Matriu C = producte(A, B);
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                cout << C[i][j] << " ";
            }
            cout << endl;
        }
        cout << endl;
    }
    return 0;
}
