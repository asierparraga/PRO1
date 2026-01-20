// Rectangle contenidor
// https://jutge.org/problems/P92844_ca
// P92844_ca:std:no_main:G++17
// Created on 27/11/2025 14:56:50 by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;


typedef vector<char> Fila;
typedef vector<Fila> Rectangle;

//pre: c aparece al menos una vez en r
//post: devuelve el tamaño del subrectangulo mas pequeño que contenga todas las apariciones de c en r
void dimensions_minimes(char c, const Rectangle& r, int& fils, int& cols){

  int i1= 0, j1 = 0, i2= 0, j2 = 0;
  int filas = r.size();
  int columnas = r[0].size();

  bool trobat = false; //! BOOLEANO PARA PARAR EL RECORRIDO

  for(int i = 0; i < filas and !trobat; i++){ //recorrido de arriba a abajo
    for(int j = 0; j < columnas and !trobat; j++){
      
      if(r[i][j] == c){
        i1 = i;
        trobat = true;
      }

    }
  }

  trobat = false;
  for(int i = filas -1; i > 0 and !trobat; i--){ // recorrido de abajo a arriba
    for(int j = 0; j < columnas and !trobat; j++){

      if(r[i][j] == c){
        i2 = i;
        trobat = true;
      }

    }
  }

  trobat = false;
  for(int j = 0; j < columnas and !trobat; j++){ // recorrido de izquierda a derecha
    for(int i = 0; i < filas and !trobat; i++){

      if(r[i][j] == c){
        j1 = j;
        trobat = true;
      }
      
    }
  }

  trobat = false;
  for(int j = columnas -1; j > 0 and !trobat; j--){ // recorrido de derecha a izquierda
    for(int i = 0; i < filas and !trobat; i++){

      if(r[i][j] == c){
        j2 = j;
        trobat = true;
      }
      
    }
  }

  fils = i2 - i1 + 1;
  cols = j2 - j1 + 1;
}


int main() {
  int n, m;
  while (cin >> n >> m) {
    Rectangle r(n, vector<char>(m));
    for (int i = 0; i < n; ++i)
      for (int j = 0; j < m; ++j) cin >> r[i][j];

    int t;
    cin >> t;
    while (t--) {
      char c;
      cin >> c;
      int fils, cols;
      dimensions_minimes(c, r, fils, cols);
      cout << fils << " " << cols << endl;
    }
  }
  return 0;
}
