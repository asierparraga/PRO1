/*
Using the definition
    struct Rational {
        int num, den;
    };

write a function
    Rational rational(int n, int d);

that returns an equivalent rational to n/d and “normalized” according to: if the numerator is 0, the denominator is 1; otherwise, the numerator and the denominator do not have any common factor, and the denominator is positive.

Precondition

d ≠ 0.

Observation You only need to submit the required classes; your main program will be ignored. Strictly obey the type definitions of the statement. 
*/

#include <iostream>
using namespace std;

//CREAMOS LA FUNCIÓN QUE NOS HA DICHO EL EJERCICIO
    struct Rational {
        int num, den;
    };

    //TRATAMOS LOS VARIABLES TAL Y COMO NOS PIDE EL EJERCICIO (NORMALIZACIÓN)
    
    //! OBLIGATORIO LO QUE SIGUE... SIEMPRE EN TODA FUNCIÓN!!!!!
    //pre: arriben dos enters els quals són el numerador y el denominador del racional
    //pos: torna els numeros simplificats al máxim amb el seu respectiu máxim comú divisor


    //* MCD de Euclides --> mcd(a,b) = mcd(b, a%b)
    int MCD(int x, int y){
        while (y != 0){
            int aux = x;
            x = y;
            y = aux % y;
        }
        return x;
    }

    int abs(int x){
        if(x < 0){
            return -x;
        } 
        return x;
    }
    
    //pre: arriben dos enters els quals són el numerador y el denominador del racional
    //pos: returns an equivalent rational to n/d and “normalized” according to: if the numerator is 0, the denominator is 1; otherwise, the numerator and the denominator do not have any common factor, and the denominator is positive.
    Rational rational(int n, int d){
        //definimos r como un racional (con la tupla)
        Rational r;

        r.num = n;
        r.den = d;

        if(n == 0){

            //accedemos a sus valores para así modificarlos
            r.num = 0;
            r.den = 1;
            return r;

        } else{
            //* CAMBIAMOS EL SIGNO EN EL CASO DE QUE EL DENOMINADOR SEA < 0 
            if(r.den < 0){
                r.den = -r.den;
                r.num = -r.num;
            }
            //* SIMPLIFICAMOS AL MÁXIMO EL NÚMERO CON LA FUNCIÓN MCD (MÁXIMO COMÚN DIVISOR)
            int mcd = MCD(abs(n), abs(d));
            r.num /= mcd;
            r.den /= mcd;

        }
        return r;
    }

    //DECLARAMOS EL NUMERO DE PAREJAS NUMERADOR-DENOMINADOR QUE NOS ENTRARÁN
int main(){
    // int n;
    // cin >> n;

    //HACEMOS UN BUCLE PARA TRATAR CADA PAREJA DE NUMEROS (QUE DECLARAMOS DENTRO DEL BUCLE) Y ASÍ USAMOS LA FUNCIÓN RACIONAL (DEL EJERCICIO)
    int num, den;
        cin >> num >> den;
        
        Rational r = rational(num, den);
        cout << r.num << ' ' << r.den << endl;
    
    // for(int i = 1; i <= n; ++i){

    }
