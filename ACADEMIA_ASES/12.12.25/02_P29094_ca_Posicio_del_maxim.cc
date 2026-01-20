// Posició del màxim
// https://jutge.org/problems/P29094_ca
// P29094_ca:std:no_main:G++17
// Created on 12/16/2025, 1:06:14 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

//pre: 0 <= m < v.size()
//post: devuelve la posicion del maximo de v des de v[0] hasta v[m]
int posicio_maxim(const vector<double>& v, int m){
    int pos_max = 0;

    for(int i = 0; i <= m; i++){
        if(v[i] > v[pos_max]){
            pos_max = i;
        }
    }
    return pos_max;
}

int main()
{
    int m, n;
    while (cin >> m >> n) {
        vector<double> V(n);
        for (int i = 0; i < n; ++i)
            cin >> V[i];
        cout << posicio_maxim(V, m) << endl;
    }
    return 0;
}
