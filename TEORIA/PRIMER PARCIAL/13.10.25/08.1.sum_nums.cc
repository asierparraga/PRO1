#include <iostream>
using namespace std;

//* in: secuencia de numeros no negativos
//* out: el primer numero de la secuencia cuyo valor coincide con la suma de los anteriores, y si ese no existe escribimos 0

/*
cin >> 1 5 25
    cout << -1

cin >> 0 1 2
    cout << 0

cin >> 1 1 2 5
    cout << 2
*/

int main()
{
    bool found = false;

    int prev_sum = 0;

    int z;

    while (not found and cin >> z)
    {
        if (prev_sum == z)
        {
            found = true;
        }

        prev_sum += z;
    }

    cout << found << ' ';

    if (found)
    {
        cout << z;
    }
    else
    {
        cout << 0;
    }

    cout << endl;
}