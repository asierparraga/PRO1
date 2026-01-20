// Comptant freqüències
// https://jutge.org/problems/P63414_ca
// P63414_ca:std:none:G++17
// Created on 11/21/2025, 1:13:42 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;
int baremo = 1000000000;

int main() {
    int n;
    cin >> n;

    vector<int>counter(1001, 0);

    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        int posicion = x - baremo;

        counter[posicion] +=  1;
    }

    for(int i = 0; i < counter.size(); i++){
        if(counter[i] != 0) cout << baremo + i << " : " << counter[i] << endl;
    }
}
