/*

Feu un programa que donat un natural n≥ 2 seguit de n nombres reals x1, x2,…, xn, calculi la variança dels nombres


Entrada

L’entrada és un natural n≥ 2 seguit de n nombres reals x1, x2,…, xn.

Sortida

Cal escriure el valor de la variança dels n nombres donats amb exactament dos dígits desprès del punt decimal. Per aconseguir-ho, poseu aquestes dues línies a l’inici del main:
    cout.setf(ios::fixed);
    cout.precision(2);
*/

#include <iostream>
using namespace std;

int main(){
    cout.setf(ios::fixed);
    cout.precision(2);

    double n;
    double operands;
    cin >> n;

    double var1 = 0;
    double var2 = 0;

    for(int i=1; i<=n; i++){

        cin >> operands;

        var1 += operands * operands;

        var2 += operands;
    }

    double resultado = ((1/(n-1)) * var1) - ((1/(n*(n-1))) * (var2 * var2));

    cout << resultado << endl;
}