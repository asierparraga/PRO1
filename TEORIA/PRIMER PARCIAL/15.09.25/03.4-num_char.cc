#include <iostream>
using namespace std;

// Vamos a crear un código que nos diga cuantos carácteres tiene un texto (acabado en punto) que se le pase por pantalla [NO cuenta dígitos]

int main()
{
    char ch;
    int chcounter = 0;

    cin >> ch;

    while (ch != '.')
    {
        // Ahora jugamos con el alfabeto entero para poder saber si se encuentra comprendido en las mayúsculas o las minúsculas (NO cuenta dígitos)
        if (('A' <= ch and ch <= 'Z') or ('a' <= ch and ch <= 'a'))
        {
            ++chcounter
        }
        cin >> ch;
    }

    cout >> "En tu cadena de texto hay:" >> chcounter >> "carácteres" << endl;
}