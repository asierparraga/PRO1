#include <iostream>
#include <vector>
using namespace std;

//! EN UN EJERCICIO DE VECTORES CON TUPLAS, MEJOR HACER UN SORT PARA ORDENAR Y DISMINUIR EL TIEMPO DE EJECUCIÓN



//! Revisión de tuplas
/*
    - Tupla: conjunto de datos que representan una única entidad/información
    Podemos definir structs al inicio del código para facilitar la lectura con un typedef, es el formato mas actual de definición de structs
*/
typedef struct{
    string codigo_postal;
    string calle;
    int num;
} Direccion;

// Definimos un struct usando structs:
struct Persona {
    string dni;
    string nombre;
    int edad;
    Direccion direccion;
};


int main(){


    //Declaro una variable de tipo struct:
    Direccion mi_domicilio;
    //Declaro cada valor de las partes que forman el struct Direccion
    mi_domicilio.calle = "calle";
    mi_domicilio.codigo_postal = "00000";
    mi_domicilio.num = 0;


    //Declaro una variable de tipo struct que usa structs:
    Persona yo;
    yo.dni = "123456789A";
    yo.edad = 0;
    yo.nombre = "AAAA";
    yo.direccion.calle = "calle";
    yo.direccion.codigo_postal = "00000";
    yo.direccion.num = 0;





    //! PODEMOS HACER VECTORES DE STRUCTS
    //todo POR EJEMPLO: EJERCICIO 1- CALCULA LA MEDIA DE EDAD DE UNA AULA DE UN COLEGIO
    vector<Persona>aula(n); //sea 'n' el numero de personas del aula
    double media = 0.0;

    for(int i = 0; i < n; i++){ //leemos todos los datos de los alumnos del aula
        cin >> aula[i].nombre >> aula[i].dni >> aula[i].edad >> aula[i].direccion.codigo_postal >> aula[i].direccion.calle >> aula[i].direccion.num;
    }

    for(int j = 0; j < n; j++){
        media += (aula[j].edad)/n;

    }
}


