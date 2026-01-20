// Girant una llista de paraules (4)
// https://jutge.org/problems/P38877_ca
// P38877_ca:std:none:G++17
// Created on 11/18/2025, 12:08:40 PM by Asier Párraga Vicente

#include <iostream>
using namespace std;

//* HAY QUE PASARLE EL PARÁMETRO 'n' CON '&' TAL QUE CON LAS ITERACIONES RECURSIVAS SE MODIFIQUE SU VALOR ORIGINAL (SIN '&' SE CREARÍA UNA COPIA DEL MISMO CADA VEZ QUE SE LLAMA, POR LO QUE NO CAMBIARÍA SU VALOR)
void invert_words(int& n){
    string s;
    
    if(cin >> s){
        //! llamamos recursivamente a la función para que, se reste empieze a restar 1 a 'n' en la ultima llamada (para imprimir las ultimas )
        invert_words(n);

        if(n > 0){
            cout << s << endl;

            n = n-1;
        }
    }
}


int main() {
    int n;
    cin >> n;
    invert_words(n);
}
