// Camps
// https://jutge.org/problems/P45829_ca
// P45829_ca:std:none:G++17
// Created on 27/11/2025 14:12:57 by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;
typedef vector<vector<int>> Campo; //! definimos la matriz Campo

void leer_campo(Campo& p){ //acción para poder declarar la matriz campo (teniendo en cuenta que hacemos una columna y fila extras llenas de 0's)
    int f = p.size(); //! CUANDO HACEMOS UN SIZE DE UNA MATRIZ, ESTA NOS DA EL NUMERO DE FILAS
    int c = p[0].size();

    for(int i = 1; i < f; i++){

        for(int j = 1; j < c; j++){

            cin>> p[i][j];

        }
    }
}


int main() {
    int f,c; //definimos las filas y las columnas

    while(cin >> f >> c){
        int counter = 0; // para cada nuevo campo, quiero contar los cultivos
        Campo campo((f + 1), vector<int>(c + 1));
        leer_campo(campo);

        //recorremos filas y columnas
        for(int i = 1; i < (f + 1); i++){ //filas
            for(int j = 1; j < (c + 1); j++){ //columnas

                if((campo[i][j] != 0) and (campo[i-1][j] == 0) and (campo[i][j - 1] == 0)){ //! si el cultivo en el que estamos, está rodeado de 0's a su izquierda y arriba, este es un nuevo cultivo
                    counter++;
                }
            }
        }
        cout << counter << endl;
    }

}
