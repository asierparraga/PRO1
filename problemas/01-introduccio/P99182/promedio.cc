/*
Escribe el promedio de dos números enteros.

Entrada

Una línea con dos números enteros entre -1000 y 1000, separados por un espacio.

Salida

Escribe una línea con el promedio de ambos números.

Observación

No te olvides de escribir el salto de línea al final de tu salida, o tu programa será considero incorrecto (Error de Formato).
*/

#include <iostream>
using namespace std;

int main(){

    //Definimos dos variables
    int a,b;
    //Pedimos que se ingresen las respectivas variables (numeros enteros entre -1000 y 1000)
    cin >> a >> b;

    cout << (a+b)/(2.) << endl;


}