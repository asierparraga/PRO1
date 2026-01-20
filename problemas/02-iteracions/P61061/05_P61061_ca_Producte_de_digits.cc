// Producte de dígits
// https://jutge.org/problems/P61061_ca
// P61061_ca:std:none:G++17
// Created on 11/12/2025, 1:17:27 PM by Asier Párraga Vicente

#include <iostream>
using namespace std;

int main() {
    //PRODUCTO DE UN NUMERO HASTA LLEGAR A UN SOLO DIGITO [0,9]
    int n, aux, D;
    // int aux2, aux3;

    //BUCLE PARA RECORRER LA SECUENCIA
    while (cin >> n){
        //CONDICION POR SI SOLO HAY UN DIGITO
        if(n <= 9){
            cout << "El producte dels digits de " << n << " es " << n << '.' << endl;
        }

        //BUCLE PARA LLEGAR AL ÚNICO DÍGITO DESEADO
        while(n > 9){

            aux = n;
            int prod = 1;

            //BUCLE PARA HACER EL PRODUCTORIO DE LOS DIGITOS DE N, SIN MODIFICAR EL VALOR DE N
            while(aux != 0){

                D = aux % 10;

                prod *= D;

                aux /= 10;
            }

    /*
            aux2 = prod;
            aux3 = prod;
            int prod2 = 1;

            while(aux2 != 0){

                int D2 = aux2 % 10;

                prod2 *= D2;

                aux2 /= 10;
            }
    */



            cout << "El producte dels digits de " << n << " es " << prod << '.' << endl;
            // cout << "El producte dels digits de " << aux3 << " es " << prod2 << '.' << endl;
            
            //REASIGNACION DEL VALOR DE N PARA PODER VOLVER A ITERAR SOBRE EL NUEVO VALOR DE N (EL CUAL ES EL RESULTADO PREVIO), PARA LLEGAR AL UNICO DIGITO
            n = prod;
        }
        //LINEA PARA RESPETAR EL FORMATO DE SALIDA QUE SE PIDE
        cout << "----------" << endl;
    }


}
