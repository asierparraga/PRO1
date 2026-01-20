// Girant una llista de paraules (2)
// https://jutge.org/problems/P52926_ca
// P52926_ca:std:none:G++17
// Created on 13/11/2025 15:24:08 by Asier Párraga Vicente

#include <iostream>
using namespace std;


void invert_words(){
    string s;

    if(cin >> s){
        if(s != "fi"){
            invert_words();
            cout << s << endl;
        }
    }
}

int main() {
    invert_words();
}
