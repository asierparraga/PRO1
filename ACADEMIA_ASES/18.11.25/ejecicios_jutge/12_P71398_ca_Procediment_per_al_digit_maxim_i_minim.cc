// Procediment per al dígit màxim i mínim
// https://jutge.org/problems/P71398_ca
// P71398_ca:std:no_main:G++17
// Created on 11/18/2025, 12:47:43 PM by Asier Párraga Vicente

#include <iostream>
using namespace std;


void digit_maxim_i_minim(int n, int& maxim, int& minim){
  
  // caso base: n tiene un único dígito
  if(n < 10){
    maxim = n;
    minim = n;
  }
  else{ //caso inductivo: en el caso de que n tenga mas de un dígito

  digit_maxim_i_minim(n/10, maxim, minim);
  if((n%10) > maxim) maxim = (n%10);
  if((n%10) < minim) minim = (n%10);

  }

}


int main() {
    int x;
    while (cin >> x) {
      int a, b;
      digit_maxim_i_minim(x, a, b);
      cout << x << ' ' << a << ' ' << b << endl;
    }
}

