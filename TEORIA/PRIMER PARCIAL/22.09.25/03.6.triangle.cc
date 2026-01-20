// DRAW A RIGHT TRIANGLE OF SIZE N
#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    // Definimos el número de espacios en blanco
    int nblanks = n - 1;

    for (int i = 1; i <= n; ++i)
    {

        for (int j = 1; j <= nblanks; ++j)
        {
            cout << ' ';
        }
        for (int j = 1; j <= i; ++j)
        {
            cout << '*';
        }

        cout << endl;

        --nblanks;
    }
}