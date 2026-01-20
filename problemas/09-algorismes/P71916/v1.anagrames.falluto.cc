// Anagrames
// https://jutge.org/problems/P71916_ca
// P71916_ca:std:none:G++17
// Created on 12/24/2025, 12:11:59 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
#include <string>
using namespace std;

//pre: a es un string no vacío
//post: devuelve el mismo string pero sin espacios y sin signos de puntuación (dejando igualmente el punto final de la frase)
string supr_esp_sign(string& a){
    int as = a.length();

    for(int i = 0; i < as; i++){
        if((a[i] == ',') || (a[i] == ' ')) a[i] = ' ';
    }

    return a;
}

//pre: a y b son strings no vacios
//post: devuelve un bool que se corresponde a si la longitud de estos dos strings es igual
bool same_long(int as, int bs){

    if(as == bs) return true;
    else return false;
}

int main() {
    int n;

    while(cin >> n){

        string a, b;
        cin >> a >> b;

        //* función que elimina espacios y signos de puntuación de ambas frases
        supr_esp_sign(a);
        supr_esp_sign(b);

        //* bool que determina si tienen la misma longitud (condición esencial para determinar si son anagramas)
        int as = a.length(), bs = b.length();
        bool same = same_long(as, bs);


        //* analisis de los posibles anagramas
        //! añadir un bool que sea el resultado de la función de comparación de longitudes de strings
        int i = 0, j = 0, counter = 1;

        while((i < as) && (a[i] != '.') && (same == true)){

            if((a[i] != b[j]) && (b[j] < bs - 1)){
                j++;
            } else if((a[i] == b[j]) && (b[j] < bs - 1)){
                counter++;
                j++;
            } else{
                j = 0;
                i++;
            }
        }

        //si nuestro contador tiene la misma longitud que las palabras, eso quiere decir que tenemos un anagrama (se ha aumentado la longitud cada vez que coincidian sus valores)
        if((counter == as) && same) cout << "SI" << endl;
        else cout << "NO" << endl;
    }

}
