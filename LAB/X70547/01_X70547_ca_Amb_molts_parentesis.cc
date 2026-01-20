// Amb molts parentesis
// https://jutge.org/problems/X70547_ca
// X70547_ca:std:no_main:G++17
// Created on 18/12/2025 16:10:56 by Asier Párraga Vicente

#include <iostream>
using namespace std;

string parenthesize(string s, int n){
    if(n == 0) return s;

    return parenthesize();
}

int main()  {
    string word;
    int n;
    while (cin >> word >> n) {
        cout << parenthesize(word, n) << endl;
    }
    return 0;
}
