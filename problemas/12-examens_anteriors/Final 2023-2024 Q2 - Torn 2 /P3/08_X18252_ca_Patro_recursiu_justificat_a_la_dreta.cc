// Patró recursiu justificat a la dreta
// https://jutge.org/problems/X18252_ca
// X18252_ca:std:none:G++17
// Created on 1/3/2026, 10:19:18 AM by Asier Párraga Vicente

#include <iostream>
using namespace std;

void dibujo(int n, int blanks){

    if(n <= 0){
        return;
    }

    string s(blanks - n, ' ');
    string x(n, 'X');

    dibujo(n-1, blanks);

    cout << s << x << endl;


    dibujo(n-1, blanks);
}

int main() {
    int n;

    while(cin >> n){
        dibujo(n, n);
        cout << endl;
    }
}
