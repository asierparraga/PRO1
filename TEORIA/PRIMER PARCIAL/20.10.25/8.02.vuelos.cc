#include <iostream>
using namespace std;

int maint()
{
    /*
    ENTRADA: una serie de vuelos con, un identificador del mismo, el numero de ciudades en el que se hace el recorrido, el nombre de las ciudades que recorre
    SALIDA: el código del vuelo que mas veces hace el recorrido Madrid-Barcelona, si hay empate, saldrá el código del vuelo mas peqeño (lexicográficamente)
    */

    int max_freq = -1;
    string max_identifier = ""; // inicialización
    string identifier;

    while (cin >> identifier)
    {
        int n;
        cin >> n;

        string from = "FAKE";
        int freq = 0;

        for (int j = 0; j < n; j++)
        {

            string to;
            cin >> to;

            if (from == "Madrid" and to == "Barcelona")
            {
                freq++;
                from = to;
            }
        }
    }
    if (freq > max_freq)
    {
        max_freq = freq;
        max_identifier = identifier
    }
    else if (freq == max_freq and identifier < max_identifier)
    {
        max_identifier = identifier;
    }

    cout << max_identifier << ' ' << max_freq;
    cout << endl;
}