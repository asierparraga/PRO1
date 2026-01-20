#include <iostream>
using namespace std;

int main()
{
    int edad;
    cin >> edad;

    if (edad <= 14)
    {
        cout << "niño" << endl;
    }
    else if (edad < 14 and edad <= 19) // PARA PONER VARIAS CONDICIONES SE USA "and" o "&&"
    {
        cout << "adolescente" << endl;
    } // EL ORDEN DE LOS "else if" SÓN MUY IMPORTANTES
    else if (edad >= 19 and edad <= 65)
    {
        cout << "adulto" << endl;
    }
    else
    {
        cout << "jubilado" << endl;
    }
}

// PARA NEGAR !
// PARA PONER OR ||