#include <iostream>
using namespace std;

int main()
{
    //* true SOLO SI EL AVIÓN A VOLADO DE BARCELONA A MADRID

    bool found = false;
    string from;
    cin >> from;

    while (not found and cin >> to)
    {
        if (from == "Barcelona" and to == "Madrid")
        {
            found = true;
        }

        from = to;
    }
}