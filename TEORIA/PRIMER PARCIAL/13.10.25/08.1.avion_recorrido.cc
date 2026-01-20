#include <iostream>
using namespace std;

int main()
{
    //* EL NÚMERO DE VUELOS QUE UN AVION HACE MADRID-BARCELONA

    //! SECUÉNCIA: Palma Madrid Barcelona Palma Valencia Bilbao Madrid Barcelona ###

    int counter = 0;
    string from;
    cin >> from;
    string to;
    cin >> to;

    while (to != "###")
    {
        if (from == "Madrid" and to == "Barcelona")
        {
            counter++
        }

        //* ACTUALIZAMOS EL SIGUIENTE VALOR, MOVIÉNDONOS POR LA SECUÉNCIA
        from = to;
        cin >> to;
    }

    cout << "El número de viajes MADRID - BCN es: " << counter << endl;
}