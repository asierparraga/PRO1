#include <iostream>
#include <vector>
#include <algorithm> //! NECESARIO PARA USAR EL ALGORITMO sort()
using namespace std;


    sort(vector.begin(), vector.end())
/*
    - Descripción de sort():
        · Sirve, por defecto, para ordenar un vector v de menor a mayor (tanto con un vector de enteros [numericamente], como con vector de strings o char's [lexicograficamente])

    - Uso de sort:
        ·El mejor caso es para hacer MUCHAS busquedas, en el que posteriormente usaremos la busqueda dicotómica

    - Tiempo lineal:
        · Es proporcional a n * log[n] --> O(n * log[n]) ==> ligeramente peor que la busqueda dicotomica
*/



//! CRITERIOS DE ORDENACIÓN PERSONALIZADO

    //? EN EL CASO DE QUERER ORDENAR 'v' DE UNA MANERA DIFERENTE A LA HABITUAL, HAY QUE ESPECIFICAR UN ARGUMENTO QUE EXPLIQUE EL CRITERIO DE ORDENACIÓN:
        sort(v.begin(), v.end(), cmp);

    //! IMPLEMENTACIÓN CORRECTA DE 'cmp' (es una función que retorna un booleano en función del criterio aplicado para decidir como ordenar los elementos)

    //pre: ----
    //post: retorna true si 'x' es anterior a 'y' segun el criterio que queremos usar, y retorna false en caso contrario

    bool cmp(Type x, Type y){ //sea type el tipo de dato de x e y (int, string, platanos,...)
        return x > y;
    }



//! CASOS INCOHERENTES DEL USO DE SORT()
/*
    - Para calcular el valor mínimo ==> mejor una busqueda lineal

    - Para hacer una/pocas busqeudas en un vector ==> mejor una busqueda dicotomica
*/

//! TIEMPO DE BUSQUEDA
//Si tengo que hacer k busquedas en un vector de k = X de tamaño n
    //SI ORDENO: tiempo proporcional a k * n
    //SI NO ORDENO: tiempo proporcional a n * log[n] + k * log[n]
