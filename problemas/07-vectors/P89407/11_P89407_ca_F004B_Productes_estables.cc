// F004B. Productes estables
// https://jutge.org/problems/P89407_ca
// P89407_ca:std:none:G++17
// Created on 1/9/2026, 7:07:48 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

// //pre: n es un entero mayor que 0
// //post: devuelve el numero de digitos de n
// int contar_d(int n){
//     if(n <= 9) return 1;

//     return 1 + contar_d(n/10);

// }

// //pre: base, exponente >= 0
// //post: devuelve la base elevada a la potencia del exponente
// int pot(int base, int exponente){
//     if(exponente == 0) return 1;

//     return base * pot(base, exponente - 1);
// }

// //pre: x, y, b son numeros enteros (2<= b <= 16) (x>=1, y>=1)
// //post: devuelve si, por un lado, x e y junto con x*y tienen los mismos dígitos (producto estable)
// bool mateixos_digits(int x, int y, int b){
//     //vamos a jugar contando las frecuencias de los numeros (como mucho tendrá el tamaño de x*y)
//     int n = contar_d(x*y);
//     int prod = x*y;

//     vector<int> frec_pre(n);
//     vector<int> frec_post(n);

//     for(int i = 0; i < n; i++){ //contamos frecuencias de x e y pre producto
//         frec_pre[x%(pot(10,i))]++; // vamos cogiendo dígito a dígito de x y guardamos su frecuencia
//         frec_pre[y%(pot(10,i))]++; // lo mismo con y
//     }

//     for(int i = 0; i < n; i++){
//         frec_post[prod%(pot(10,i))]++;
//     }

//     int k = 0;
//     bool igual = true;
//     while((k < n) && igual){ // comparamos frecuencias, a la que encontremos una que no coincide, salimos y devolvemos falso
//         if(frec_pre[k] == frec_post[k]) igual = true;

//         else igual = false;
//     }

//     if(igual) return true;
//     else return false;
// }

// void escriu(int n, int b){
//     cout << n << "(base " << b << ' ' << endl;
// }


// int main() {
//     int b, x, y;
    
//     while(cin >> x >> y){
//         mateixos_digits(x, y, b);
//     }
// }


//pre: x, y, b son numeros enteros (2<= b <= 16) (x>=1, y>=1)
//post: devuelve si, por un lado, x e y junto con x*y tienen los mismos dígitos (producto estable)
bool mateixos_digits(int x, int y, int b){
    int prod = x*y;
    vector<int> frecs (16, 0); //jugaremos a contar las frecuencias

    while(x > 0){ //hacemos una 'pseudorecursividad' para procesar los 3 números en la base indicada (del 2 al 16)
        frecs[x%b]++;
        x/=b;
    }
    while(y > 0){
        frecs[y%b]++;
        y/=b;
    }
    while(prod > 0){
        frecs[prod%b]--;
        prod/=b;
    }

    for(int i = 0; i < 16; i++){
        if(frecs[i] != 0) return false;
    }

    return true;
}


void escriu(int n, int b){
    string digitos = "0123456789ABCDEF"; //como máximo escribimos hasta base 16

    if(n < b) cout << digitos[n]; //si el número es mas pequeño que la base, escribiremos ese mismo número en el formato de la base que toque
    else{
        escriu(n/b, b); // dividimos entre la base pk NO es decimal
        cout << digitos[n%b]; //sacamos el residuo correspondiente (el dígito que nos interesa)
    }

}


int main(){

    int x, y;

    while(cin >> x >> y){

        bool todo_estable = false; //usamos un bool para así no sacar el "cap" cada vez que procesamos una pareja de numeros
    
        cout << "solucions per a " << x << " i " << y << endl; //para cumplir el formato, se pide que siempre se saque esta linea

        for(int b = 2; b <= 16; b++){ //vamos base por base viendo los posibles productos estables

            if(mateixos_digits(x, y, b)){
                todo_estable = true; // para no imprimir "cap"

                escriu(x, b); //!los voids ya hacen cout's, NO se pone (OJO AL FORMATO)
                cout << " * ";
                escriu(y,b);
                cout << " = ";
                escriu(x*y, b);
                cout << " (base " << b << ")" << endl;

            }
        }

        if(!todo_estable) cout << "cap" << endl;

        cout << endl; //salto de linea por formato
    }
}