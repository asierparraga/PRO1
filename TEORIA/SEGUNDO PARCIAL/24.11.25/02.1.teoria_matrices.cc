#include <iostream>
#include <vector>
using namespace std;

/*
    - Se pueden redefinir cosas dentor de c++:
        · typedef vector<int> Fila;
        (la nueva definición debe de estar en mayúscula el primer carácter y esta será la nueva referencia para llamar a un vector de entero)
        · Esto se hace antes de las funciones (main, MCD, Racionalizar...)
*/

//! EJEMPLO DE REDEFINICIÓN DE VECTOR DE ENTEROS Y DE SU USO
typedef vector<int> Fila;

// pre: f es una fila no vacía
// post: escribe los valores de f en una linea, separados por blancos
void escribir_fila(const Fila& f){
    int n = f.size();

    cout << f[0];

    for(int i = 1; i < n; i++) cout << ' ' << f[i];

    cout << endl;
}

//! VAMOS A DEFINIR UNA MATRIZ
typedef vector<int> Fila; //* redefinimos los vectores para que conceptualmente sea mas facil
typedef vector<Fila> Matriu; //* un vector de filas = matriz

/*
    matriz (vector de Filas):
        0 3 0 2 1
        1 2 0 1 1
        2 0 3 1 5
*/

//! DEFINIR UNA MATRIZ --> tiene 'x' filas e 'y' columnas [las y's no son mas que el numero de elementos de cada fila (que son vectores)]
Matriu mat(x, Fila(y));

//! OJO!!!!! ==> recuerda que los vectores de definen entre [0, n-1], por lo que la matriz se define por filas-->[0, x-1] columnas--> [0, y-1]