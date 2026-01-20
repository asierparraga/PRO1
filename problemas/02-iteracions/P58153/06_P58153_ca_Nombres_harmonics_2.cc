// Nombres harmònics (2)
// https://jutge.org/problems/P58153_ca
// P58153_ca:std:none:G++17
// Created on 11/12/2025, 2:07:23 PM by Asier Párraga Vicente

#include <iostream>
using namespace std;

int main() {
    cout.setf(ios::fixed);
    cout.precision(10);

    int n, m;

    while(cin >> n >> m){
        double hn = 0.0, hm = 0.0;
        
        //NUMERO HARMONICO DE UN UNICO NUMERO
        for(double i = 1.; i <= n; i++){
            hn += (1.0/i);
        }

        for(double j = 1.; j <= m; j++){
            hm += (1.0/j);
        }
        cout << hn - hm << endl;
    }


}
