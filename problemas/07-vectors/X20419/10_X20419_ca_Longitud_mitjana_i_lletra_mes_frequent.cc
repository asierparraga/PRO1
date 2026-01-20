// Longitud mitjana i lletra mes frequent
// https://jutge.org/problems/X20419_ca
// X20419_ca:std:none:G++17
// Created on 11/24/2025, 10:02:47 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
#include <string>
using namespace std;

//pre: s es un string con carácteres
//post: devuelve la longitud de s
int longitud_palabra(string s){
    int longitud = s.length();
    return longitud;
}

//pre: sum representa la suma del numero de carácteres de cada palabra de la secuencia, y n el numero de palabras
//post: devuelve el promedio de carácteres de la secuencia
double promedio(double sum, double n){
    double res = sum/n;
    return res;
}

int main() {
    cout.setf(ios::fixed);
    cout.precision(2);
    const int LONG_ALFABET = 'z' - 'a' + 1;


    int n, sum = 0;
    cin >> n;

    vector<string> s(n);

    for(int i = 0; i < n; i++){ //bucle para calcular la longitud de cada palabra
        cin >> s[i]; //llenamos nuestro vector de strings
        sum += longitud_palabra(s[i]); // actualizamos nuestro sumador
    }

    double media = promedio(sum, n);
    cout << media << endl;

    for(int i = 0; i < n; i++){ //bucle para calcular la letra mas repetida de cada palabra con una longitud superior al promedio total
        string r = s[i];
        int tam_pal = r.size(); //tamaño de la palabra actual [la pongo pk el compilador se queja]

        if(tam_pal >= media){
            vector<int> counter(LONG_ALFABET, 0); // vector para contar la frecuencia de las letras

            for(int j = 0; j < tam_pal; j++) counter[r[j] - 'a']++; //mapeo de cada letra (aumentando en 1 su frecuencia)

            int max_frec = 0; //contador de frecuencias
            int letra = 0; //variable que, en integrer, representará el valor que tiene la letra de frecuencia maxima
            int fin_cont = counter.size(); //final del contador [la pongo pk el compilador se queja]

            for(int k = 0; k < fin_cont; k++){ // mapeo de la letra mas repetida de cada palabra
                if(counter[k] > max_frec){
                    max_frec = counter[k];
                    letra = k;
                }
            }
            
            char max_letra = letra + 'a';

            cout << r << ": " << max_letra << endl;
        }
    }

}
