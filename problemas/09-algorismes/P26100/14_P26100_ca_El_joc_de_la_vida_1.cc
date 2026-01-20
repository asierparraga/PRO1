// El joc de la vida (1)
// https://jutge.org/problems/P26100_ca
// P26100_ca:std:none:G++17
// Created on 1/11/2026, 7:12:11 AM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;
typedef vector<vector<char>> mat;

//pre: f y c son naturales mayores a 0
//post: devuelve la matriz con vacios y bacterias correspondiente
mat read_matrix(int f, int c){
    mat M(f, vector<char>(c));

    for(int i = 0; i < f; i++){
        for(int j = 0; j < c; j++){
            cin >> M[i][j];
        }
    }

    return M;
}

//pre: a es un caracter que puede ser vacio (.) o bacteria (B)
//post: devuelve si a es vacio
bool is_vacio(char a){
    return (a == '.');
}

//pre: M es una matriz de caracteres no vacia, i y j representan las posiciones iniciales a analizar en la matriz
//post: devuelve el numero de vecinos que son bacterias de la casilla i, j
int bact_vec(const mat& M, int i, int j){
    int counter = 0, f = M.size(), c = M[0].size();

    //revisamos el perimetro de la posicion M[i][j]
    if((i-1 >= 0) && M[i-1][j] == 'B') counter++; //arriba
    if((i-1 >= 0 && j+1 < c) && M[i-1][j+1] == 'B') counter ++; //diag der sup
    if((j+1 < c) && M[i][j+1] == 'B') counter ++; // der
    if((i+1 < f && j+1 < c) && M[i+1][j+1] == 'B') counter ++; //diag der inf
    if((i+1 < f) && M[i+1][j] == 'B') counter ++; //abajo
    if((i+1 < f && j-1 >= 0) && M[i+1][j-1] == 'B') counter ++; //diag izq inf
    if((j-1 >= 0) && M[i][j-1] == 'B') counter ++; //izq
    if((i-1 >= 0 && j-1 >= 0) && M[i-1][j-1] == 'B') counter ++; //diag izq sup

    return counter;
}



int main() {
    //todo diferenciar en vacio (3 vacios vecinos)
    //todo diferenciar en bacteria (2 Ó 3 vecinos bacteria)

    int f, c;
    bool first = true;

    while((cin >> f >> c) && (f != 0 && c != 0)){
        mat M = read_matrix(f, c); //leemos la matriz con bacterias y vacíos

        mat aux = M;

        // vamos a analizar por separado cada casilla, recorriendo la matriz, y modificandola si es necesario

        for(int i = 0; i < f; i++){
            for(int j = 0; j < c; j++){

                if(is_vacio(M[i][j])){ // verificamos si es vacio
                    if(bact_vec(M, i, j) == 3){// verificamos si será bacteria (necesitamos la matriz y su posicion actual)
                        aux[i][j] = 'B';
                    }
                }
                else{
                    if((bact_vec(M, i, j) > 3) || (bact_vec(M, i, j) < 2)){
                        aux[i][j] = '.';
                    }
                }
            }
        }

        if(!first) cout << endl;
        first = false;

        for(int k = 0; k < f; k++){
            for(int l = 0; l < c; l++){
                cout << aux[k][l];
            }
            cout << endl;
        }
        




    }
}
