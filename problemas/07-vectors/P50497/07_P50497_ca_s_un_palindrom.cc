// És un palíndrom?
// https://jutge.org/problems/P50497_ca
// P50497_ca:std:no_main:G++17
// Created on 11/23/2025, 5:02:01 PM by Asier Párraga Vicente

#include <iostream>
#include <string>
#include <vector>
using namespace std;

// //! #1 --> CREAMOS DOS VECTORES DE CARÁCTERES, UNO QUE SEA S Y OTRO QUE SEA S DEL REVÉS. Y LOS COMPARAMOS PARA SABER SI S ES UN PALÍNDROMO O NO
// bool es_palindrom(const string& s){
//   int n = s.size();
//   vector <char> r(n, ' '); // s del revés

//   for (int i = 0; i < n; i++){ // leemos al derecho guardando los últimos valores de s en los primeros de r
//     r[i] = s[n - 1 - i];
//   }

//   for(int i = 0; i < n; i++){ //comparamos carácter a carácter s y r
//     if(s[i] != r[i]) return false; // a la que encuentre un carácter que no coincida, aborta
//   }

//   return true; // han coincidido todos los valores
// }

// //! #2 --> MANIPULAMOS S COMOO UN VECTOR Y COMPARAMOS, PROGRESIVAMENTE SUS PRIMEROS ELEMENTOS CON LOS ÚLTIMOS

bool es_palindrom(const string& s){
  int n = s.length() - 1, i = 0; // definimos los comparadores

  while(i < n){ // hasta que no se encuentren comparamos
    if(s[i] != s[n]) return false; // si el elemento que se corresponda al indice 'i' es diferente de su análogo, en el string, devuelve falso
    else{ // en todo caso avanzaremos según la condición del while
      i += 1;
      n -= 1;
    }
  }

  return true; // si no hemos encontrado ningún elemento diferente, es un palíndromo
  
}



int main() {
    string s;
    while (cin >> s) {
      cout << es_palindrom(s) << endl;
      int n = s.size();
      if (n > 100) {
        char c = s[0];
        s[0] = 'a';
        for (int rep = 1000; rep > 0; --rep) cout << es_palindrom(s) << endl;
        s[0] = c;

        c = s[1];
        s[1] = 'a';
        for (int rep = 1000; rep > 0; --rep) cout << es_palindrom(s) << endl;
        s[1] = c;

        c = s[3];
        s[3] = 'a';
        for (int rep = 1000; rep > 0; --rep) cout << es_palindrom(s) << endl;
        s[3] = c;

        c = s[n-1];
        s[n-1] = 'a';
        for (int rep = 1000; rep > 0; --rep) cout << es_palindrom(s) << endl;
        s[n-1] = c;

        c = s[n-2];
        s[n-2] = 'a';
        for (int rep = 1000; rep > 0; --rep) cout << es_palindrom(s) << endl;
        s[n-2] = c;

        c = s[n-7];
        s[n-7] = 'a';
        for (int rep = 1000; rep > 0; --rep) cout << es_palindrom(s) << endl;
        s[n-7] = c;
      }
    }
    return 0;
}
