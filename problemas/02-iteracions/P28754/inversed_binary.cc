#include <iostream>
using namespace std;

int main(){
    //*INICIALIZAR VALORES
    int n, residuo;
    cin >> n;

    int aux = n;


    //*ESCRIBIR EN BINARIO

    //! EN EL CASO DE QUE EL NÚMERO SEA 0
    if(n == 0){
        cout << 0 << endl;
        return 0;
    }

    //! SI EL NÚMERO NO ES 0 (LO LEE AL REVÉS, POR LO QUE YA SACARÁ EL NÚMERO INDICADO)
    while(aux > 0){
        residuo = aux%2;

        aux /= 2;

        cout << residuo;
    }
    cout << endl;

}