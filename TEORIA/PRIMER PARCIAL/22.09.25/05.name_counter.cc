// DRAW A RIGHT PYRAMID OF SIZE N
#include <iostream>
using namespace std;

int main()
{
    // in: secuencia de strings
    // out: numero de veces que se repite "Marta"

    int count = 0;
    string s;
    //! EVITAR LO MÁXIMO POSIBLE VERIFICAR CON WHILES O IF'S UNA ENTRADA "cin"
    while (cin >> s)
    {
        if (s == "Marta")
        {
            ++count;
        }
        cout << count << endl;
    }
}