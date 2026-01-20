#include <iostream>
#include <vector>
using namespace std;

typedef vector<vector<int>> Matriu;

/*
    Escriu un programa que donada una matriu de nombres enters retorni el nombre de
    files diferents que té. Dues files d’una matriu són diferents quan tenen valors
    diferents en alguna posició. El programa ha de documentar, codificar i utilitzar al
    menys les dues següents funcions/accions:

        1.Una acció (o funció) per llegir una matriu de l’entrada.
        2.Una funció que donades una matriu i dos índexs vàlids de fila indiqui si les files
        referenciades pels índexs són iguals (posició a posició les dues files tenen els
        mateixos valors)

        · Entrada
            L’entrada és una seqüència de casos. Cada cas consta de dos nombres enters més grans que zero m i n, que denoten respectivament el nombre de files i el de columnes, seguits d’una matriu m × n de nombres enters.

        · Sortida
            Per a cada cas, escrivim en una línia el nombre de files diferents de la matriu.
*/

//pre: n y m son naturales diferentes de 0
//post: devuelve una matriz de n filas y m columnas
Matriu leer_matriz(int n, int m){
    Matriu M(n, vector<int>(m));

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> M[i][j];
        }
    }

    return M;
}

//todo
//pre: M es una matriz no vacía. n es el numero de filas y m el numero de columnas respectivamente de M (n y m naturales diferentes de 0)
//post: devuelve el numero de filas diferentes de M
// int cont_filas_dif(Matriu M, int n, int m){
//     vector<int> referencia(m);
//     vector<int> aux(m);
//     int count = 0;
//     for(int i = 0; i < n; i++){
//         for(int j = 0; j < m; j++){
            
//         }
//     }
// }

//todo
// int dif(Matriu M, int i, int j){
//     int n = M[0].size(), count = 0;
//     bool diferente = true;

//     for(int k = 0; k < n; k++){ //analizamos cada fila introducida, elemento a elemento, para ver si son iguales
//         if(M[i][k] == M[j][k]) diferente = false;
//         else diferente = true;
//     }

//     if() cont ++
// }

bool filas_dif(const Matriu& M, int i, int j){
    bool diferentes = true;
    int n = M[0].size();

    for(int k = 0; k < n; k++){
        if(M[i][k] != M[j][k]) return false;
        else return true;
    }



    return diferentes;
}


int main(){
    int n, m;

    while(cin >> n >> m) {

        Matriu M = leer_matriz(n, m);
        int counter = 0;

        for(int i = 0; i < n; i++){
            bool fila_nueva = true;

            for(int j = 0; j < i && fila_nueva; j++){ //bucle que va des de 0 hasta i, siendo i la fila actual y j las que analizaremos para ver si son diferentes de la i, mientras se nos introduzcan nuevas filas
                if(filas_dif(M, i, j)) fila_nueva = false;
            }

            if(fila_nueva) counter++;
        }
        cout << counter << endl;
    }

}