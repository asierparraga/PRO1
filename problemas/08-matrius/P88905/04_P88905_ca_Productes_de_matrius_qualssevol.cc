// Productes de matrius qualssevol
// https://jutge.org/problems/P88905_ca
// P88905_ca:std:no_main:G++17
// Created on 12/5/2025, 12:14:52 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

typedef vector<vector<int>> Matriu;

Matriu producte(const Matriu& A, const Matriu& B){
    int CA = A[0].size(), FA = A.size(), CB = B[0].size(), FB = B.size();

    Matriu P(FA, vector<int>(CB, 0));

        for(int i = 0; i < FA; i++){ //recorremos filas
            for(int j = 0; j < CB; j++){ //recorremos columnas
                for(int k = 0; k < CA; k++){ //recorremos los elementos intermedios que necesitamos para el producto
                    P[i][j] += A[i][k] * B[k][j];
                }
            }
        }

    return P;
}
int main()
{
    int p, q, r;
    while (cin >> p >> q >> r) {
        Matriu A(p, vector<int>(q));
        Matriu B(q, vector<int>(r));
        for (int i = 0; i < p; ++i) {
            for (int j = 0; j < q; ++j) {
                cin >> A[i][j];
            }
        }
        for (int i = 0; i < q; ++i) {
            for (int j = 0; j < r; ++j) {
                cin >> B[i][j];
            }
        }
        Matriu C = producte(A, B);
        for (int i = 0; i < p; ++i) {
            for (int j = 0; j < r; ++j) {
                cout << C[i][j] << " ";
            }
            cout << endl;
        }
        cout << endl;
    }
    return 0;
}
