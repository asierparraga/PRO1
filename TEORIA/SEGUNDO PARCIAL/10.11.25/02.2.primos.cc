#include <iostream>
#include <vector>
using namespace std;

// pre: todos los valores de v son enteros positivos
// post: retorna un vector cuya posicion i aparece el primer primo mayor o igual al valor original de v
int main()
{
    vector<int> primos_mayores(vector<int> v)
    {
        int n = v.size();
        for (int i = 0; i < n; i++)
            while (not is_prime(v[i]) v[i]++)
                ;

        return v;

        vector<int> w = primos_mayores(v);
    }
}

//! POR REFERENCIA CONSTANTE NO COMPILARIA (YA QUE EN ESTE CASO NOS INTERESA ALTERAR EL VALOR DE V)