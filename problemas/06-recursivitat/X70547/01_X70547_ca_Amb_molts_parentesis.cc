// Amb molts parentesis
// https://jutge.org/problems/X70547_ca
// X70547_ca:std:no_main:G++17
// Created on 12/19/2025, 11:31:29 AM by Asier Párraga Vicente

#include <iostream>
using namespace std;

string parenthesize(string s, int n){
    if(n == 0) return s;

    string output = parenthesize(s, n-1);

    if(n%2 == 0){
        return "[" + output + "]";
    } else{
        return "(" + output + ")";
    }

}

int main()  {
    string word;
    int n;
    while (cin >> word >> n) {
        cout << parenthesize(word, n) << endl;
    }
    return 0;
}
