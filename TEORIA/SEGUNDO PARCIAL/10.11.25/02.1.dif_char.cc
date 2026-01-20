#include <iostream>
#include < string>
using namespace std;

/*
Hay que obtener el número de letras distintas de un string que hay en el canal de entrada
*/

//* LO RESOLVEMOS RECORRIENDO CADA CARACTER DEL STRING Y LO COMPARAMOS CON LOS ANTERIORES (interpretando el string como vector de caracteres)
int main()
{
    string s;
    cin >> s;
    int n = s.size();
    int diff_counter = 0;

    for (int i = 0; i < n; i++)
    {
        //* determinemos si s[i] ha aparecido en el rango s[0] - s[i-1], por lo que habrá que incrementar un contador
        int j = 0;

        while (s[j] != s[i])
        {
            j++;
        }
        if (j == i)
            diff_counter++
    }
    cout << diff_counter << endl;
}
