#include <iostream>
using namespace std;

// Vamos a crear un código que nos diga el número de dígitos que tiene un número

int main()
{
    int n;
    cin >> n;
    int ndigits = 0;
    // El código se guardará la cantidad de veces que se puede dividir el número introducido antes de llegar al cuoficiente 0

    // Caso excepcional si el número introducido es 0
    if (n == 0)
    {
        ndigits = 1;
    }
    while (n != 0)
    {
        n = n / 10

            ++ndigits
    }
    cout << ndigits
}