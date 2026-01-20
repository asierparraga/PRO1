// Girant una llista de paraules (6)
// https://jutge.org/problems/P89336_ca
// P89336_ca:std:none:G++17
// Created on 13/11/2025 15:53:48 by Asier Párraga Vicente

#include <iostream>
using namespace std;

// int count_words(string s){
//     int counter = 1;

//     while(cin >> s){
//         counter ++;
//     }

//     return counter;
// }

// void invert_words(int& n){
//     string s;

//     if( cin >> s){

//         invert_words(n);

//         if(n > 0){

//             cout << s << endl;

//             n = n-1;
//         }
//     }
// }

// int main() {
//     string s;
//     cin >> s;

//     int n = count_words(s)/2;

//     cout << n;

//     invert_words(n);
// }


void invert_words(int& n, int& i) {
    string s;

    if(cin >> s){
        //CUENTO LAS PALABRAS A MEDIDA QUE ENTRAN 'i' ES EL CONTADOR DE PALABRAS Y 'n' ES EL CONDICIONANTE DEL EJERCICIO PARA IMPRIMIR LA MITAD DE VALORES 
        i++;
        n = i;
        
        //RECORRO LA SIGUIENTE PALABRA
        invert_words(n, i);

        //CONDICIÓN PARA QUE SE SAQUEN LA MITAD DE LAS PALABRAS
        if(i <= n/2){
            cout << s << endl;
        }
        //QUITAMOS UNO A 'I' TAL QUE SE REDUZCA EL CONTADOR
        i--;
    }

}

int main(){
    //INICIALIZO LAS VARIABLES QUE SE USARAN Y EL CONTADOR A 0
    int n, i = 0;

    invert_words(n, i);
}