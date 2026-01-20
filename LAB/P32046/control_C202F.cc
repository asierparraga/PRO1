/*
Feu un programa que llegeixi una seqüència de naturals, i que compti i escrigui aquells que acabin amb les mateixes tres xifres que el primer nombre de la seqüència.

Entrada

L’entrada és una seqüència no buida de naturals més grans o iguals que 100.

Sortida

Cal escriure els nombres de l’entrada que acabin amb les mateixes tres xifres que el primer nombre de la seqüència, així com quants d’aquests nombres hi ha. Utilitzeu el format dels exemples.
*/

// Para sacar las ultimas zifras de un numero n, se tiene que hacer n%x (siendo x un numero entre 10**1 y 10**infinito)

#include <iostream>
using namespace std;

int main(){
    int prim, n, count =0;

    cin >> prim;
    cout << "nombres que acaben igual que " << prim << ':' << endl;

    int last_prim= prim % 1000;

    while (cin >> n){
        if (last_prim == n % 1000){
            cout << n << endl;
            ++count;

        }
    }
    cout << "total: " << count << endl;
}