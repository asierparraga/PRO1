#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> v(4);
    //! OPCIÓN DE INICIALIZACIÓN POR LISTA
    vector<int> a = {1,2,3};
    /*
    Declaramos y contruimos un vector v de cuatro enteros que se referencian como:
        v[0], v[1], v[2], v[3]
    Y se realizan asignaciones así:
        v[i] = z;
        ! 'i' tiene que estar comprendido entre [0] i [n-1]
    */

    // asignamos un valor
    v[0] = 8;

    // manipulamos el vector

    v[0] = 1;
    v[3] = 5 * v[0] - 2;
    v[2] = 5;
    v[1] = (v[2] - v[1]) / v[0];
    v[2] = 0;
}


//! accion para leer un vector

void read_vector(vector<int>& v){
    int n = v.size();

    for(int i = 0; i <n; i++) cin >> v[i];
}