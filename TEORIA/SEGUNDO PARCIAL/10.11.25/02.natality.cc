#include <iostream>
#include <vector>
using namespace std;

/*
    Disponemos en el canal de entrada de los años de nacimiento de una población desde 1991. Se pide cuantas personas han nacido en el año 2000
    in --> 1991 2000 1999 2001 2000 2000
*/

int main()
{
    const int YEAR = 2000;
    int counter2000 = 0;
    while (cin >> year)
    {
        if (year == YEAR)
            counter2000++;
    }
}

/*
? Y si nos piden cuantas personas nacieron desde 1991
*Habrá que introducir un contador para cada año, lo resolveremos introduciendo un vector "counters", en el cual, cada posición es un contador para cada año desde 1991 hasta 2020,
* es decir, hay que hacer un vector de longitud --> (2020 - 1991 + 1)
*/

int main()
{
    const int MIN = 1991;
    const int MAX = 2020;

    vector<int> counters(MAX - MIN + 1);

    //! INICIALIZAMOS TODOS LOS VALORES DEL VECTOR A 0
    for (int i = 0; i < MAX - MIN + 1; i++)
        counters[i] = 0;

    //! IGUAL QUE ANTES
    int year;
    //* recorremos el vector por posiciones "counters[year - MIN]"
    while (cin >> year)
        counters[year - MIN]++;

    //* para imprimir el resultado:
    for (int i = 0; i < MAX - MIN + 1; i++)
    {
        cout << "El numero de personas nacidas en " << MIN + i << "es de " << counters[i] << endl;
    }
}