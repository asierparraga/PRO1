//! BUSQUEDA DICOTOMICA EN VECTORES ORDENADOS --> EXACTAMENTE IGUAL QUE CUANDO BUSCAMOS EN UN DICCIONARIO FÍSICO
/*
Esta busqueda se caracteriza por ir eliminando de manera automatica alguna parte
*/

#include <iostream>
#include <vector>
using namespace std;

// pre: v esta ordenado (de menor a mayor)
// post: retorna la posicion de x si este se encuentra en el vector, y si no, retorna -1
int binary_search(const vector<int>& v, int x){
    //*definimos el area de busqueda activa dentro del vector [en principio es TODO el vector]
    int izquierda = 0;
    int derecha = v.size() - 1;

    while(izquierda <= derecha){
        int mitad = (izquierda + derecha)/2; //* definimos el indice de la mitad del vector para posteriormente compararlo con izquierda y derecha y saber por que mitad buscar
                                            //! NO puede ser v.size()/2 ya que ese valor es constante

        if(x > v[mitad]){ 
            izquierda = mitad + 1; //! descartamos la primera mitad de area activa si es que x es mayor al elemento que se encuentra en la mitad del vector
        } else if(x < v[mitad]){
            derecha = mitad - 1; //! descartamos la segunda mitad de area activa si es que x es menor al elemento que se encuentra en la mitad del vector
        } else return mitad;
    }
    // si llegamos aquí, el area de busqueda activa es vacia
    return -1;
}

/*
    CASO PRACTICO:
    · Suponemos que v es:

        11 17 24 29 30 35 44 48 51 52 57 63 67 71 85 89 91 94 99

    · Suponemos que x es;

        90

    · ORIGINALMENTE:
        - derecha --> 99
        - izquierda --> 11
        - mitad --> 51


    · Traza de ejecución:

        1) como 90 es mayor que el elemento en la mitad del vector, izquierda será esa mitad mas una posición a la derecha

        2) ahora la izquierda es 10, la derecha es 15 y la mitad es 14, volvemos a comparar x con el elemento en el indice a la mitad del vector y proseguimos como previamente


    · Esquema de ejecución (descripcion de la traza de ejecución):

        - izquierda:  0    10  15  16
        
        - derecha:    18   15

        - mitad:      9    14  16  15
*/



/*
    - Coste de ejecución logarítmico [0log(n)] ==> MUCHÍSIMO mas eficiente que la busqueda lineal/secuencial
*/