// Patró recursiu amb quadrats
// https://jutge.org/problems/X78665_ca
// X78665_ca:std:none:G++17
// Created on 12/29/2025, 2:32:08 PM by Asier Párraga Vicente

#include <iostream>
using namespace std;

void cuad_rec(int n){
    if(n == 1){
        cout << '*' << endl;
    }
    else{

        cuad_rec(n-1);

        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++) cout << "*";
            cout << endl;
        }
        
        cuad_rec(n-1);
    }
    
}

int main() {
    int n;

    while(cin >> n){
        cuad_rec(n);
        cout<< endl;
    }

}
