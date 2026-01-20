// F001A. Alumnes de la FIPS
// https://jutge.org/problems/P81104_ca
// P81104_ca:std:none:G++17
// Created on 12/1/2025, 12:39:06 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

struct Alumne {
    string nom;                 // Nom de l’alumne
    int dni;                    // DNI de l’alumne
    vector<Assignatura> ass;    // Llista d’assignatures de l’alumne
};

struct Assignatura {
    string nom;                 // Nom de l’assignatura
    double nota;                // Entre 0 i 10, -1 indica NP
};

//pre: los parametros se corresponden a los datos de un alumno
//post: se devuelve la nota del alumno, del cual se ha buscado el DNI correspondiente en la lista de alumnos, en la asignatura deseada (si no ha cursado esa asignatura se devuelve un -1)
double nota(const vector<Alumne>& alums, int dni, string nom){
    int n = alums.size();

    //busqueda del dni
    for(int i = 0; i < n; i++){

        if(alums[i].dni == dni){

            int r = alums[i].ass.size(); //tamaño del vector de asignaturas de ese alumno

            //busqueda de la asignatura
            for(int j = 0; j < r; j++){

                if( alums[i].ass[j].nom == nom){

                    return alums[i].ass[j].nota;
                }
            }
        }
        else return -1;
    }
}

//pre: v es un vector no vacio
//post: devuelve si el vector v tiene el valor equivalente a NP o a suspendido en todas sus casillas
bool todo_NP(const vector<Assignatura>& ass){
    int n = ass.size();

    for(int i = 0; i < n; i++){
        if(ass[i].nota != -1) return false;
    }

    return true;
}

//pre: ass es un vector que contiene las notas de las asignaturas de un alumno
//post: devuelve la media de ese alumno
double mitjana(const vector<Assignatura>& ass){
    double media = 0;
    int n = ass.size();

    for(int i = 0; i < n; i++){ //sumatorio de notas

        if((n == 0) || todo_NP(ass)){//vector vacío o no se ha presentado a nada

            return -1;

        } else if(ass[i].nota != -1){ // si la nota no es -1, se suma a la media

            media += ass[i].nota;
        }
    }
    
    media /= n; //hacemos la media
    
    return media;
}

//todo: hacer un vector con las medias de todos los alumnos
vector<int> medias(const vector<Alumne> alums){
    int n = alums.size();

    vector<int> medias;

    for(int i = 0; i < n; i++){
    }


}

//todo: hacer la función que diga el numero de alumnos con media mayor a la nota concreta de ese alumno en esa asignatura
//pre: los parametros se corresponden a los datos de un alumno
//post: devuelve el numero de alumnos con una nota superior a la del que se ha buscado
void compta(const vector<Alumne>& alums, int dni, string nom, int& com){
    com = 0;
    int n = alums.size();

    //buscamos los alumnos con una media mayor
    for(int i = 0; i < n; i++){
        if(alums[i].dni == dni){
            for(int j = 0; j < alums[i].ass.size();){
                
            }
        }
    }
}

int main() {
    int n, nas;
    cin >> n;

    vector<Alumne>alums(n); //vector de alumnos que será usado por todas las funciones

    for(int i = 0; i < n; i++){ //leemos los alumnos

        cin >> alums[i].nom >> alums[i].dni >> nas;

        for(int j = 0; j < nas; j++){ //leemos las asignaturas de cada alumno
            cin >> alums[i].ass[j].nom >> alums[i].ass[j].nota;
        }
    }

    


    int dni;
    while(cin >> dni){
        string asign;
        cin >> asign;
        int aux;

        compta(alums, dni, asign, aux);
        cout << aux;
    }


}
