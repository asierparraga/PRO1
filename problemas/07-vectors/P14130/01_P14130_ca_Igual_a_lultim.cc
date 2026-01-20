// Igual a l'últim
// https://jutge.org/problems/P14130_ca
// P14130_ca:std:none:G++17
// Created on 11/23/2025, 4:10:43 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;


int main() {
    int n, count = 0;
    cin >> n;

    vector<int>v(n);

    for(int i = 0; i < n; i++){ //leemos el vector
        cin >> v[i];
    }

    if(n > 0){

    for(int i = 0; i < n - 1; i++){ // comparamos cada elemento del vector con el último (sin compararlo consigo mismo, ya que no se tiene en cuenta)
        if(v[i] == v[n-1]) count++;
        }
    }

    cout << count << endl;
}
