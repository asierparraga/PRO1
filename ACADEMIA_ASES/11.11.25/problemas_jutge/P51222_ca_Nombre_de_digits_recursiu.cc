// Nombre de dígits recursiu
// https://jutge.org/problems/P51222_ca
// P51222_ca:std:no_main:G++17
// Created on 11/11/2025, 12:26:18 PM by Asier Párraga Vicente

#include <iostream>
using namespace std;


int nombre_digits(int n){
  //cas base: n== 0
  if(n <= 9) return 1;

  //cas inductiu: n != 0

  return 1 + nombre_digits(n/10);
}


int main () {
  int n;
  while (cin >> n) cout << nombre_digits(n) << endl;
  return 0;
}
