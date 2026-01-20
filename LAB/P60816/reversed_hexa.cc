/*
Write a program that reads a number and prints its hexadecimal representation reversed. Follow the convention to use the letters from ‘A’ to ‘F’ to represent the values from 10 to 15.

Input

Input consists of a natural number.

Output

Print, reversed, the hexadecimal representation of the number, with as many zeros at its left as required.
*/

#include <iostream>
using namespace std;

int main(){
    
    int n;
    cin >> n;

    if(n == '0') cout << '0';

    while (n > 0){
        // Hacemos el modulo tal que se saque el residuo (binario)
        int mod = n%16;

        if(mod > 9){
        // Convertimos el binario a hexadecimal operando con los char como int's
        cout << char('A' + mod - 10);

    } else{
        // En el caso de que el módulo no sea mas grande de 9m simplemente que saque el número (da como resultado los números del 1-9)
        cout << mod;
    }
    cout << endl;

    }
}