#include <iostream>
using namespace std;

int main()
{
    bool trobat = false;
    string nom;

    while (not trobat and cin >> nom)
    {
        if (nom == "pere")
        {
            trobat = true;
        }
    }

    cout << trobat << endl;
}