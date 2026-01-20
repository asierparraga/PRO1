// Buscar distancia d en vector amb distàncies consecutives estríctament creixents
// https://jutge.org/problems/X42592_ca
// X42592_ca:std:no_main:G++17
// Created on 12/29/2025, 3:30:00 PM by Asier Párraga Vicente

// Add or remove includes
#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <algorithm>
#include <cmath>
using namespace std;

// vector<int> absolute(vector<int> &v){
//     int n = v.size();

//     for(int i = 0; i < n; i++){
//         if(v[i] < 0) v[i] = - v[i];
//         else v[i] = v[i];
//     }

//     return v;
// }

// Pre: Let n be v.size(). n>=2 and d>=0 and |v[0]-v[1]| < |v[1]-v[2]| < ... < |v[n-2]-v[n-1]|
// Post: If there exists i in {0..n-2} holding |v[i]-v[i+1]| = d, then the function returns this i.
//       Otherwise, it returns -1.
// int findDistance(int d, const vector<int> &v){
//     int n = v.size();

//     //hacemos el valor absoluto de todos los elementos del vector
//     vector<int> aux = v;
//     vector<int> v = absolute(aux);

//     //vector auxiliar con los resultados de las restas de las parejas de v
//     vector<int> res;

//     for(int i = 1; i < n; i++){
//         res.push_back(v[i-1] - v[i]);
//     }

//     //hacemos el absoluto de las restas

//     vector<int> r = absolute(res);

//     for(int i = 0; i < n; i++){
//         if(r[i] == d) return i;
//     }




//     return -1;
// }
// Pre: Let n be v.size(). n>=2 and d>=0 and |v[0]-v[1]| < |v[1]-v[2]| < ... < |v[n-2]-v[n-1]|
// Post: If there exists i in {0..n-2} holding |v[i]-v[i+1]| = d, then the function returns this i.
//       Otherwise, it returns -1.
int findDistance(int d, const vector<int> &v){
    int n = v.size();
    int der = n - 2, izq = 0, med;

    while(izq <= der){

        med = (izq+der)/2;

        if(d > abs(v[med]-v[med+1])) izq = med+1;
        else if(d < abs(v[med]-v[med+1])) der = med-1;
        else return med;
    }

    return -1;
}

int main()  {
    vector<int> listds;
    vector<vector<int> > listinputs;
    vector<int> listsolutions;
    vector<int> listattempts;
    int d, n;
    while (cin >> d >> n) {
        listds.push_back(d);
        vector<int> v(n);
        for (int i = 0; i < n; i++)
            cin >> v[i];
        listinputs.push_back(v);
        listsolutions.push_back(0);
    }
    int repetitions = max(1, 100000/int(listinputs.size()));
    for (int index = 0; index < int(listinputs.size()); index++)
        for (int i = 0; i < repetitions; i++)
            listattempts.push_back(index);
    random_shuffle(listattempts.begin(), listattempts.end());
    for (int r = 0; r < int(listattempts.size()); r++) {
        int i = listattempts[r];
        listsolutions[i] = findDistance(listds[i], listinputs[i]);
    }
    for (int i = 0; i < int(listsolutions.size()); i++)
        cout << listsolutions[i] << endl;
}
