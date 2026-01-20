// Producte escalar
// https://jutge.org/problems/P71310_ca
// P71310_ca:std:no_main:G++17
// Created on 11/21/2025, 1:04:01 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

double producte_escalar(const vector<double>& u, const vector<double>& v){
    int medida = v.size();

    double pesc= 0;

    for(int i = 0; i < medida; i++){
        pesc = pesc + (u[i] * v[i]);
    }

    return pesc;
}

int main()
{
    cout.setf(ios::fixed, ios::floatfield);
    cout.precision(4);
    int n;
    while (cin >> n) {
        vector<double> u(n);
        vector<double> v(n);
        for (int i = 0; i < n; ++i)
            cin >> u[i];
        for (int i = 0; i < n; ++i)
            cin >> v[i];
        cout << producte_escalar(u, v) << endl;
    }
    return 0;
}
