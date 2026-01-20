//*(en este apartado hablaremos de vectores de enteros de 'n' tamaño)

#include <iostream>
#include <vector>
using namespace std;

/*
    Vamos a hacer un programa que busque un entero concreto que le pasaremos y nos devolverá su posicion en este vector, si es que se encuentra en el mismo
    En caso contrario se devolverá un '-1'
*/

    //pre:--
    //post: devuelve i tal que v[i] es x cuando x esta en v
    //      retorna -1 cuando c no esta en v

    //! solucion por busqueda secuencial
    int sec_search(const vector<int>& v, int x) {//*declaramos un vector de enteros contsante, que visitaremos valor a valor, hasta encontrar el entero x
        int n = v.size();

        for(int i = 0; i < n; i++){
            if(v[i] == x) return i;
        
        }
        return -1;
    }

    
    //!solucion por busqueda lineal
    int lineal_search(const vector<int>& v, int x) {//*declaramos un vector de enteros contsante, que visitaremos valor a valor, hasta encontrar el entero x
        int n = v.size();
        int i = 0;

        while(i < n and x != v[i]) i++;
        
        if(i < n) return i;
        else return -1;
        
    }



/*
    - Si x no está en el vector, iteramos n veces

    - Si x está en el vector, se iterará hasta que se ecuentre

    - En media se harán [v.size()/2] iteraciones

    - El coste de ejecución es lineal [0(n)]
*/
