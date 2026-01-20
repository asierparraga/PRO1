/*
Esta busqueda se caracteriza por ir eliminando de manera automatica alguna parte
*/

#include <iostream>
#include <vector>
using namespace std;

// pre: v esta ordenado (de menor a mayor). izquierda y derecha son indices validos de v
// post: retorna la posicion de x si este se encuentra, durante las llamadas recursivas, en alguna de las mitades del vector, y si no, retorna -1
int rec_binary_search(const vector<int>& v, int izquierda, int derecha, int x){

    //*caso base: si el limite de la izquierda es mayor que el de la derecha (v no está ordenado)
    if(izquierda > derecha) return -1;

    //*caso inductivo: si el vector está ordenado correctamente
    else{

        int mitad = (izquierda + derecha) / 2; //izquierda <= mitad <= derecha

        if(x > v[mitad]) return rec_binary_search(v, x, mitad + 1, derecha); // eliminamos la franja izquierda de busqueda activa
        else if(x < v[mitad]) rec_binary_search(v, x, izquierda, mitad - 1); // eliminamos la franja derecha de busqueda activa
        else return mitad;
    }
}