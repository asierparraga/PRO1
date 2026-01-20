// Suma de dígits
// https://jutge.org/problems/P33839_ca
// P33839_ca:std:none:G++17
// Created on 11/12/2025, 11:17:28 AM by Asier Párraga Vicente

#include <iostream>
using namespace std;

int main() {
    int n, aux;

    while(cin >> n){
        aux = n;
        int sum = 0;

            while(aux != 0){

                int D = aux % 10;

                sum += D;

                aux /= 10;
            }
    
        cout << "La suma dels digits de " << n << " es " << sum << '.' << endl;
    }


}
