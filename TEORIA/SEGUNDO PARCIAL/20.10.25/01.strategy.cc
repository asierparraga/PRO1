#include <iostream>
using namespace std;

int joint()
{
    int n, m;
    cin >> n >> m;
    //* m = 14 y n = 371

    if (n < 10) //! NO SE CUMPLE CON EL EJEMPLO
    {
        // Si el primer numero es mas pequeño que 10, se multiplica el segundo por 10 y se le suma el primero
        return 10 * m + n;
    }
    else
    {
        // Por HIPOTESIS DE INDUCCIÓN x es el joint de m y n/10
        int x = joint(n, m / 10) //* joint (14, 37)
                                 //* x es 1437
            return (10 * x + n % 10);
    }
}