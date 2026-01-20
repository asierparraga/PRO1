#include <iostream>
using namespace std;

// Vamos a crear un código que nos pida un entero y se cree una tabla de multiplicar con el mismo

int main()
{
    int n;
    cin >> n;

    int j = 0;

    while (j <= 10)
    {
        cout << n << '*' << j << '=' << n * j << endl;
        j = j + 1; // También se acepta ++j
    }
}