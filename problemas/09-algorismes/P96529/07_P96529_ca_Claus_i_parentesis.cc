// Claus i parèntesis
// https://jutge.org/problems/P96529_ca
// P96529_ca:std:none:G++17
// Created on 12/30/2025, 5:25:38 PM by Asier Párraga Vicente

#include <iostream>
#include <string>
#include <vector>
using namespace std;

bool tratar(string s){
    int n = s.size();

    vector<char>claus;
    vector<char>parentes;
    
    int k = 1;

    for(int i = 0; i < n; i++){ // guardamos en dos vectores diferentes las llaves y los parentesis
        if((s[i] == '(') || (s[i] == ')')){
            parentes.push_back(s[i]);
            
        }

        else claus.push_back(s[i]);
    }

    int c = claus.size(), p = parentes.size(), k = 1, p = 1;

    while(p <= n){
        if(parentes[p] == '('){
            p++;
        } else if(parentes[p] == ')'){
            parentes.[k] =
            p--;
        }
    }


}

int main() {
    string s;

    while(cin >> s){
        bool ok = tratar(s);

        if(ok) cout << 'si' << endl;
        else cout << 'no' << endl;
    }
}
