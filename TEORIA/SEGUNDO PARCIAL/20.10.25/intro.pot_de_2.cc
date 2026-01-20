#include <iostream>
using namespace std;

// pre: z >= 1
// post: retorna true si z es una potencia de 2 y falso si no lo es
bool es_pot_dos(int z)
{
    if (z == 1) // CASO DIRECTO
    {
        return true;
    }
    else if (z % 2 == 1) // CASO DIRECTO
    {
        return false;
    }
    else
    {
        return es_pot_dos(z / 2); // CASO RECURSIVO
    }
}
