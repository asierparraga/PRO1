// Comptar submatrius 3x3 amb tots els dígits 1,2,...,9
// https://jutge.org/problems/X63887_ca
// X63887_ca:std:none:G++17
// Created on 12/31/2025, 11:43:55 AM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;


int main() {
    int n,m;

    while(cin >> n >> m){

        vector<vector<char>> mat(n,vector<char>(m));

        for(int i = 0; i < n ; i++){ //leemos la matriz aunque no se ajuste a las medidas, para consumir la entrada
            for(int j = 0; j < m; j++){
                cin >> mat[i][j];
            }
        }

        int counter = 0;
        
        if(n >= 3 && m >= 3){

            for(int k = 0; k <= n - 3; k++){ //recorrido de matrices 3x3
                for(int p = 0; p <= m - 3; p++){

                    vector<bool> visto(10, false); //creamos un vector para saber si hemos visto todos los digitos del 1 al 9 (en esta matriz 3x3)


                    for(int i = k; i < k + 3; i++){ //recorremos la matriz contando la frecuencia de los numeros
                        for(int j = p; j < p + 3; j++){
                            int digito = mat[i][j] - '0';

                            visto[digito] = true;
                        }
                    }

                    bool todos_vistos = true; //suponemos de inicio que los hemos visto todos

                    for(int i = 1; i <= 9; i++){ //verificamos que hayamos visto todos los digitos que queríamos
                        if(visto[i] == false) todos_vistos = false;
                    }

                    if(todos_vistos) counter++;

            }
        }
        } 

        

        cout << counter << endl; //sacamos el contador, si la matriz era lo suficientemente grande y cumplía las condiciones del ejercicio será diferente de 0
    }  
}

