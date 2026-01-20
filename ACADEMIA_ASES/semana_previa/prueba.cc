#include <iostream>
using namespace std;
// SIEMPRE USAR "using namespace std;" ANTES DE PONER CÓDIGO

// int main()
// {
//     // HABRÁ QUE PONER ESTO EN TODOS LOS PROGRAMAS DURANTE PRO1

//     char c;                                                // declara una variable de tipo caracter
//     cin >> c;                                              // lee el caracter
//     cout << "La letra que hemos escogido es" << c << endl; // escribe el caracter
// }

int main()
{
    int n;
    int m;
    cin >> n;

    if (n % 2 == 0)
    {
        cout << n << "es par" << endl;
    }
    else
    {
        cout << n << "es impar" << endl;
    }
}
