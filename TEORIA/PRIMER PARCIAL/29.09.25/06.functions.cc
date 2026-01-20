#include <iostream>
using namespace std;

//! VAMOS A DEFINIR UNA FUNCIÓN NO CONTENIDA POR main(), ya que main() es una función aparte

// pre: ---
// post: retorna (calcula) el maximo de dos numeros

int maximo(int a, int b)
{ //! --> DECLARAMOS LA FUNCIÓN Y LOS PARÁMETROS FORMALES
    if (a >= b)
        return a; //*CUERPO DE LA FUNCIÓN
    else
        return b; //*CUERPO DE LA FUNCIÓN
}

// pre:--
// post: felicita el cumpleaños de nombre

void felicitar(string nombre)
{
    cout << "Feliz cumpleaños " << nombre << ", que pases un bien día!" << endl;
}

// pre: a > 0
// post: retorna true si a es una potencia. Retorna falso en caso contrario.

bool es_pot_dos(int a)
{
    while (a > 0 and a % 2 == 0)
        a = a / 2;
    return a == 1; // Mientras el residuo de a/2 sea cero, devuelve el resultado de la comparación entre a y 1

    //! MAL ESTILO DE PROGRAMACIÓN, CÓDIGO INNECESARIO:
    //!     if (a == 1) return true;
    //!         else return false
}

// pre: a, b son enteros y a>0 b>0. Además a != 0 o bien b != 0
// post: retorna el maximo comun divisor de a y b

int mcd(int a, int b)
{
    while (b != 0)
    {
        int aux = a;
        a = b;
        b = aux % b;
    }
    return a;
}

//* P. ej: mcd(24, 18) = mcd(18, 6) = mcd(6, 0)