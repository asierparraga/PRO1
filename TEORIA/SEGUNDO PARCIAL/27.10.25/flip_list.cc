#include <iostream>
using namespace std;

void girar_lista()
{
    string s;
    if (cin >> s)
    {
        //* s es la cabeza (primer valor) de la lista original, por lo que dentro de esta parte de la acción se leen los valores posteriores de la lista
        girar_lista();
        cout << s << endl;
    }
}