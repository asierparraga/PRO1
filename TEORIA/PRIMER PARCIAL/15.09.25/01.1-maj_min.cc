#include <iostream>
using namespace std;

// Vamos a redacar un código tal que se introduzca una mayúscula y salga una minúscula por pantalla

int main()
{
    // Se define la variable ch (un carácter en mayúscula)
    char ch;
    // Se pide que se ingrese el respectivo carácter por la consola
    cin >> ch;
    // Se triangula la posición del carácter mediante una operación con letras
    cout << char(int('a') + int(ch) - int('A'))
    // Alternativa ==> char('a' + ch + 'A')
}

// INTENAR CREAR UN CÓDIGO QUE HAGA LO CONTRARIO (QUE PASE DE MINÚSCULA A MAYÚSCULA)