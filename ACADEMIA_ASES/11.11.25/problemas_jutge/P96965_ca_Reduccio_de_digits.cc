// Reducció de dígits
// https://jutge.org/problems/P96965_ca
// P96965_ca:std:no_main:G++17
// Created on 11/11/2025, 12:30:24 PM by Asier Párraga Vicente

#include <iostream>
using namespace std;


int suma_digits(int x){
    //cas base: n només te un dígit
    if (x <= 9) return x;

    //cas inductiu: sumar el primer dígito y luego 
    return (x%10) + suma_digits(x / 10);

}

int reduccio_digits(int x){
    //cas base: n només te un dígit
    if (x <= 9) return x;

    //cas inductiu: devuelvo la reducción de la suma de mis dígitos
    return reduccio_digits(suma_digits(x));
}

int main()
{
    int x;
    while (cin >> x) {
        cout << reduccio_digits(x) << endl;
    }
    return 0;
}
