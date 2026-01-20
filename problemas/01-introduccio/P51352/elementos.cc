/*

El agua (A) vence a la piedra (P) que a su vez vence al viento (V) que vence al agua. Di quien gana el enfrentamiento, o si se produce un empate.

Entrada

Dos letras (A, P o V) separados por un espacio.

Salida

Escribe una línea con el número 1 si vence el primero, el número 2 si vence el segundo, o un guión (‘-’) si se produce un empate.
*/


#include <iostream>
using namespace std;

int main(){

    char a,b;

    cin >> a;
    cin >> b;

    if(a == 'A' and b == 'P'){

        cout << 1 << endl;

    } else if(a == 'A' and b == 'V'){

        cout << 2 << endl;

    } else if(a == 'A' and b == 'A'){

        cout << '-' << endl;
        
    } else if(a == 'P' and b == 'P'){

        cout << '-' << endl;
        
    } else if(a == 'P' and b == 'V'){

        cout << 1 << endl;
        
    } else if(a == 'P' and b =='A'){

        cout << 2 << endl;
        
    } else if(a == 'V' and b == 'P'){

        cout << 2 << endl;
        
    } else if(a == 'V' and b == 'V'){

        cout << '-' << endl;
        
    } else if(a == 'V' and b == 'A'){

        cout << 1 << endl;
        
    }
}