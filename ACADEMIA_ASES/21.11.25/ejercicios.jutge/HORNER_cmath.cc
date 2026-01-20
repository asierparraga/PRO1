// Regla de Horner
// https://jutge.org/problems/P50036_ca
// P50036_ca:std:no_main:G++17
// Created on 11/21/2025, 12:33:51 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int avalua(const vector<int>& P, int x){
    const int grado = P.size();
    int suma = 0;

    for(int i = 0;i < grado;i++){
        suma += P[i] * (pow(x,i));
    }

    return suma;
}

int main()
{
    int n;
    while (cin >> n) {
        vector<int> P(n);
        for (int i = 0; i < n; ++i)
            cin >> P[i];
        int x;
        cin >> x;
        cout << avalua(P, x) << endl;
    }
    return 0;
}
