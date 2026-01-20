#include <iostream>
#include <string>
using namespace std;

int main(){
    int n;
    int count = 0;
    bool ordenada = false;

    while (not ordenada and cin >> n){
        count++;
        ordenada = true;
        if (n > 0){
            string ant, sig;
            cin >> ant;
            for (int pal = 1; pal < n; pal++){
                cin >> sig;
                if (sig < ant){
                    ordenada = false;
                }
                ant = sig;
            }
        }
    }

    if (ordenada) cout << "La primera linia ordenada creixentment es la " << count << "." << endl;
    else cout << "No hi ha cap linia ordenada creixentment." << endl;
}