// Nombres consecutius a distancia menor o igual a 1, només dos consecutius a distància 0.
// https://jutge.org/problems/X18012_ca
// X18012_ca:std:no_main:G++17
// Created on 1/13/2026, 7:52:23 PM by Asier Párraga Vicente

// Add or remove includes
#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <algorithm>
#include <cmath>

using namespace std;

// Pre: Sigui n la mida v.size(). Llavors, n>=2.
//      A més, per a cada i a {0..n-2}, es cumpleix |v[i]-v[i+1]|<=1.
//      A més, hi ha exactament un i a {0..n-2} que cumpleix |v[i]-v[i+1]|=0.
// Post: La funció retorna el i particular a {0..n-2} que cumpleix |v[i]-v[i+1]|=0.
int positionDistance0(const vector<int> &v){
    int n = v.size(), e = 0, d = n-1;

    while(e <= d){
        int m = (e+d)/2;

        if(v[m] == v[m+1]) return m;
        if(v[m]-v[0] == m) e = m+1;
        else d = m-1;
    }

    return e;

}

// int main()  {
//     vector<vector<int> > listinputs;
//     vector<int> listsolutions;
//     vector<int> listattempts;
//     int n;
//     while (cin >> n) {
//         vector<int> v(n);
//         for (int i = 0; i < n; i++)
//             cin >> v[i];
//         listinputs.push_back(v);
//         listsolutions.push_back(0);
//     }
//     int repetitions = max(1, 100000/int(listinputs.size()));
//     for (int index = 0; index < int(listinputs.size()); index++)
//         for (int i = 0; i < repetitions; i++)
//             listattempts.push_back(index);
//     random_shuffle(listattempts.begin(), listattempts.end());
//     for (int r = 0; r < int(listattempts.size()); r++) {
//         int i = listattempts[r];
//         listsolutions[i] = positionDistance0(listinputs[i]);
//     }
//     for (int i = 0; i < int(listsolutions.size()); i++)
//         cout << listsolutions[i] << endl;
// }
