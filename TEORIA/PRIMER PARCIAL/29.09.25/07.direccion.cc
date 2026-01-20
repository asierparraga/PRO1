#include <iostream>
using namespace std;

int main()
{
    //* DECLARAMOS EL STRUCT
    struct Direccion
    {
        string codigo_postal;
        string calle;
        int num;
    };

    //* DECLARAMOS LAS VARIABLES
    Direccion mi_domicilio;
    mi_domicilio.calle = "Camprodón";
    mi_domicilio.num = 1;
    mi_domicilio.codigo_postal = "08031";

    //* Creamos una copia de la variable mi_domicilio
    Direccion copia_mi_domicilio = mi_domicilio;
}

//* ==================================================================
//* EJEMPLO: suma de racionales

// in: se pide que un programa sume dos racionales. En el canal de entrada hay cuatro enternos, los dos primeros son el numerador  denominador del primer raconal. Los dos último lo mismo del segundo.
// La fracción ha de ser irreductible, si el numerador es 0 se debe expresar como 0/1 y el denominador ha de ser positivo[todo esto quiere decir que el racional ha de estar normalizado]

//! SE VA A COLGAR EN EL RACÓ EL CÓDIGO DE LA SESIÓN DE HOY