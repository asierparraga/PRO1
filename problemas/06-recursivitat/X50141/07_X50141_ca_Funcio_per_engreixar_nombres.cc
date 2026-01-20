// Funció per engreixar nombres
// https://jutge.org/problems/X50141_ca
// X50141_ca:std:no_main:G++17
// Created on 11/11/2025, 8:06:39 PM by Asier Párraga Vicente

#include <iostream>
using namespace std;


int engreixa(int x){
  // //cas base: x te un digit
  // if(x <= 9) return x;

  // //cas inductiu: si x te mes d'un digit
  // int n0 = x % 10;
  // int n1 = (x / 10) % 10;

  // if(n0 <= n1){
  //   n1 = n0;
  //   return engreixa(x/10);
  // } 
  // else return  n0;
}


int main() {
  int x;
  while (cin >> x) cout << engreixa(x) << endl;
}
