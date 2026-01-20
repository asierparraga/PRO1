#include <iostream>
#include <vector>
using namespace std;

//! suponiendo que tenemos una matriz 'mat' del tipo Matriu que es una matriz m x n (NO CUADRADA Ó CUADRADA)

//* #1: consulto el valor de fila 'i' y columna 'j':
    mat[i][j];

//* #2: recorrido de la fila 'i' (bucle interno) [la i queda fija y la j varía --> recorrido horizontal]:
    for(int j = 0; j < n; j++) "TRATAMOS mat[i][j]";

//* #3: recorrido para tratar la fila 'j' (bucle externo) [la j queda fija y la i varía --> recorrido vertical]
    for(int i = 0; i < n; i++) "TRATAMOS mat[i][j]";


//! suponiendo que la matriz es SOLO cuadrada (m = n)

//* #1: recorrido de la diagonal principal (de izquierda a derecha)
    for(int i = 0; i < m; i++) "TRATAMOS mat[i][j]";

//* #2: recorrido de la diagonal secundaria (de derecha a izquierda [la perpendicular a la principal])
    for(int i = 0; i < m; i++) "TRATAMOS mat[i][m - i - 1]";