#include <iostream>
using namespace std;

int main(){

    int numero, digito;
    cin >> numero;

    int aux= numero;

    int posicion = 1;

    int sum = 0;

    while(aux > 0){

        digito = aux%10;

        if(posicion%2 != 0){
            sum += digito;
        }

        aux /= 10;

        posicion++;
        
    }

    if(sum%2 == 0){
        cout << numero << " ES TXATXI" << endl;
    }else{
    cout << numero << " NO ES TXATXI" << endl;
    }
}