// Nombres creixents
// https://jutge.org/problems/P35537_ca
// P35537_ca:std:no_main:G++17
// Created on 11/11/2025, 4:44:40 PM by Asier Párraga Vicente

#include <iostream>
using namespace std;

bool es_creixent(int n){
    //cas base: n te una xifra
    if(n <= 9) return true;

    //cas inductiu: n te més d'una xifra
        int n0 = n % 10;
        int n1 = (n/10) % 10;
        
        if(n1 <= n0){
            return es_creixent(n/10);
        } else return false;
}

int main()
{
    int n;
    while (cin >> n)
        cout << (es_creixent(n) ? "true" : "false") << endl;
    return 0;
}
