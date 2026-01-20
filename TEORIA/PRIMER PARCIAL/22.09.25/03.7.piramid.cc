// DRAW A RIGHT PYRAMID OF SIZE N
#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    // Definimos el número de espacios en blanco
    int nblanks = n - 1;

    int ast = 1;

    for (int i = 1; i <= h; ++i)
    {

        for (int j = 1; j <= nblanks; ++j)
        {
            cout << ' ';
        }
        for (int j = 1; j <= ast; ++j)
        {
            cout << '*';
        }

        cout << endl;

        --nblanks;

        ast += 2;
    }
}