// Girant una llista de paraules (2)
// https://jutge.org/problems/P52926_ca
// P52926_ca:std:none:G++17
// Created on 11/18/2025, 12:02:34 PM by Asier Párraga Vicente

#include <iostream>
using namespace std;

void invert_words(){
    string s;

    if(cin >> s and s != "fi"){
        invert_words();
        cout << s << endl;
    }
}


int main() {
    invert_words();
}
