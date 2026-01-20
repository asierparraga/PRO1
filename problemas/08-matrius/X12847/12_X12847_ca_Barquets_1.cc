// Barquets (1)
// https://jutge.org/problems/X12847_ca
// X12847_ca:std:none:G++17
// Created on 1/10/2026, 7:38:51 AM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

typedef vector<vector<bool>> Tauler;

//pre: a es un entero
//post: devuelve el valor absoluto de a
int absolute(int a){
    if(a < 0) return -a;
    return a;
}

int distancia(int x1, int y1, int x2, int y2){
    if(absolute(x1-x2) < absolute(y1-y2)) return absolute(y1-y2);

    else return absolute(x1-x2);
    
    return -1;
}

//pre: T es un tablero no vacío, y coord es una coordenada valida en el tablero
//post: devuelve la distancia a la que está el barco mas cercano de coord
int triangular_pos(const Tauler&T, int fo, int co){

    //vamos a hacer una busqueda en anillos concentricos a traves de las 8 posibles direcciones que podemos tomar des de [fo][co], manteniendonos en los limites del tablero fila y columna máxima = 9, y las mínimas = 0
    int k = 1;
    bool found = false;

    while(!found){
        if(T[fo-k][co] == true){ //ariba
            found = true;
            return distancia(fo, co, (fo-k), (co));
        } else if(T[fo-k][co+k] == true){ //diag sup der
            found = true;
            return distancia(fo, co, (fo-k), (co+k));
        } else if(T[fo][co+k] == true){ //der
            found = true;
            return distancia(fo, co, (fo), (co+k));

        } else if(T[fo+k][co+k] == true){ //diag inf der
            found = true;
            return distancia(fo, co, (fo+k), (co+k));

        } else if(T[fo+k][co] == true){ //abajo
            found = true;
            return distancia(fo, co, (fo+k), (co));

        } else if(T[fo+k][fo-k] == true){ //diag inf izq
            found = true;
            return distancia(fo, co, (fo+k), (co-k));

        } else if(T[fo][co-k] == true){ // izq
            found = true;
            return distancia(fo, co, (fo), (co-k));

        } else if(T[fo-k][co-k] == true){ //diag sup izq
            found = true;
            return distancia(fo, co, (fo-k), (co-k));
        }
        k++;
    }

    return -1;
}

void escribir_matriz(Tauler& T){

    cout << "  12345678910" << endl; //cabecera de la primera fila (columnas del 1 al 10)
    
    for(int i = 0; i < 10; i++){
        cout << char(i + 'a') << ' '; //sacamos la cabecera de la fila (la letra que toca)

        for(int j = 0; j < 10; j++){
            if(T[i][j]) cout << 'X'; // si hay barco (true), se pone X
            else cout << '.'; //en todo caso, se pone .
        }
        cout << endl; // salto de linea después de cada fila del tablero
    }
}

int main() {
    char fi, orient;
    int ci, medida;
    
    Tauler T(10, vector<bool>(10, false)); //creamos el tablero que indicará las posiciones de los barcos

    for(int r = 0; r < 10; r++){ //leemos los 10 barcos
        cin >> fi >> ci >> medida >> orient;
        int f = fi - 'a', c = ci-1;

        // for(int i = 0; i < 10; i++){//procesamos las coordenadas del jugador 1 (creamos el tablero con los barcos (booleanos))
        //     if(i == f){
        //         for(int j = 0; j < 10; j++){
        //             if(j == c){

        //                 if(orient == 'h'){
        //                     for(int k = j; k <= (c+medida-1); k++){
        //                         T[i][k] = true;
        //                     }
        //                 }

        //                 if(orient == 'v'){
        //                     for(int p = i; p <= (f+medida-1); p++){
        //                         T[p][j] = true;
        //                     }
        //                 }
        //             }
        //         }
        //     }
        // }

        if(orient == 'h'){
            for(int k = 0; k < medida; k++){
                T[f][c+k] = true;
            }
        }
        else{
            for(int k = 0; k < medida; k++){
                T[f+k][c] = true;
            }
        }
    }
    
    escribir_matriz(T);
    cout << endl; //salto de linea por formato de salida

    //! PROCESAR DISPAROS DEL JUGADOR 2
        char fsi;
        int csi;
        
        while(cin >> fsi >> csi){
            int fs = fsi - 'a', cs = csi - 1;

            if(T[fs][cs] == true) cout << fsi << csi << " tocat!" << endl;

            else{
                cout << fsi << csi << " aigua! vaixell mes proper a distancia "<< triangular_pos(T, fs, cs) << endl;
            }
        }

}
