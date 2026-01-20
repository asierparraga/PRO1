// Girant una llista de paraules (4)
// https://jutge.org/problems/P38877_ca
// P38877_ca:std:none:G++17
// Created on 13/11/2025 15:33:16 by Asier Párraga Vicente

#include <iostream>
using namespace std;

void invert_words(int& n){
    string s;

    if(cin >> s){

        invert_words(n);

        if(n > 0){

            cout << s << endl;

            n = n-1;
        }
    }
}

int main() {
    int n;
    cin >> n;
    invert_words(n);
}
