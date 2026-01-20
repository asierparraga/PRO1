// Claus i parèntesis
// https://jutge.org/problems/P96529_ca
// P96529_ca:std:none:G++17
// Created on 12/22/2025, 4:02:43 PM by Asier Párraga Vicente

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;

    while(cin >> s){ // leemos las secuencias de carácteres como una única palabra
        int countpar = 0, countcl = 0, n = s.length();

        for(int i = 0; i < n; i++){ // recorremos la secuencia de carácteres para contar las llaves...
            if(s[i] == '(') countpar++;
            else if(s[i] == ')') countpar--;
            
            if(s[i] == '[') countcl++;
            else if(s[i] == ']') countcl--;
        }

        if((countpar != 0) || ( countcl != 0)) cout << "no" << endl;
        else cout << "si" << endl;
    }
}
