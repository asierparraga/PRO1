#include <iostream>
using namespace std;

// pre: un número decimal con algún 0 de por medio tal que x > 0
// post: el número resultante de eliminar los 0 del número original
int remove_zeros(int x)
{
    int x;
    //* si x = 1003010

    if (x < 10)
    {
        return x;
    }
    else
    {
        int z = remove_zeros(x / 10);
        //* por HI: z es 100301

        if (x % 10 == 0)
        {
            return z
        }
        else
        {
            return (10 * z + x % 10);
        }
    }
}