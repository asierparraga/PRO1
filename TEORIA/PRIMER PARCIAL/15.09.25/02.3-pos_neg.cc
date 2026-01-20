#include <iostream>
using namespace std;

// Vamos a crear un código que diferencie entre un número positivo y otro negativo que nosotros asignaremos

int main()
{
    int x;
    cin >> x;

    if (x > 0)
    {
        cout << x << "es positivo"
    }
    else if (x == 0)
    {
        cout << x << "es cero"
    }
    else
    {
        cout << x << "es negativo"
    }
    cout >> endl;
}