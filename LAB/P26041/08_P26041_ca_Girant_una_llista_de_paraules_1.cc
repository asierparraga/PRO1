// Girant una llista de paraules (1)
// https://jutge.org/problems/P26041_ca
// P26041_ca:std:none:G++17
// Created on 13/11/2025 15:03:48 by Asier Párraga Vicente

#include <iostream>
using namespace std;

void invert_words(){
    string s;

    if(cin >> s){
        invert_words();

        cout << s << endl;
    }
}

int main() {

    invert_words();
}
