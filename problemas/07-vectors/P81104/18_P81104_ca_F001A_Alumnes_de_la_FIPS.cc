// F001A. Alumnes de la FIPS
// https://jutge.org/problems/P81104_ca
// P81104_ca:std:none:G++17
// Created on 12/1/2025, 12:39:06 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

struct Assignatura {
    string nom;                 // Nom de l’assignatura
    double nota;                // Entre 0 i 10, -1 indica NP
};

struct Alumne {
    string nom;                 // Nom de l’alumne
    int dni;                    // DNI de l’alumne
    vector<Assignatura> ass;    // Llista d’assignatures de l’alumne
};




double nota(const vector<Alumne>& alums, int dni, string nom){
    int n = alums.size();

    for(int i = 0; i < n; i++){
        if(alums[i].dni == dni){ // buscamos al alumno por su dni

            int k = alums[i].ass.size();
            for(int j = 0; j < k; j++){ 
                if(alums[i].ass[j].nom == nom){ // buscamos la asignatura en el listado de asignaturas del alumno
                    return alums[i].ass[j].nota;
                }
            }
        }
    }

    return -1;
}

//pre: v es un vector no vacio
//post: devuelve si el vector v tiene el mismo valor en todas sus casillas
// bool todo_NP(const vector<Assignatura>& ass){
//     int n = ass.size();

//     for(int i = 0; i < n; i++){
//         if(ass[i].nota != -1) return false;
//     }

//     return true;
// }

//pre: ass es un vector que contiene las notas de las asignaturas de un alumno
//post: devuelve la media de ese alumno
double mitjana(const vector<Assignatura>& ass){
    double media = 0;
    int counter = 0;
    int n = ass.size();

    // if((n == 0) || todo_NP(ass)) return -1; //vector vacío (alumno no matriculado) o no se ha presentado a nada (todo -1)


    // for(int i = 1; i <= n; i++){ //sumatorio de notas
    //     if(ass[i - 1].nota == -1){ //si la nota es -1, no cuenta para la media
    //     } else{
    //         media += ass[i - 1].nota;
    //     }
    // }
    
    // media /= n; //hacemos la media
    
    // return media;

    for(int i = 0; i < n; i++){
        if(ass[i].nota != -1){
            media += ass[i].nota;
            counter++;
        }
    }

    return (media/counter);
}

void compta(const vector<Alumne>& alums, int dni, string nom, int& com){
    int n = alums.size();
    com = 0;
    const double mark = nota(alums, dni, nom);

    //*version con vector para guardar las medias de los alumnos (propuesta por profesora)
    //vector<int> medias(n);

    // for(int i = 0; i < n; i++){ //guardamos todas las medias para luego compararlas con la nota deseada
    //     medias[i] = mitjana(alums[i].ass);
    // }

    // for(int j = 0; j < n; j++){ //comparamos las medias con la nota deseada
    //     if(nota(alums, dni, nom) < medias[j]) counter++;
    // }

    //* version optimizada de lo anterior
    for(int i = 0; i < n; i++){
        if(mark < mitjana(alums[i].ass)) com ++;
    }

    cout << com << endl;
}

//todo
int main() {
    int n;

    //mientras se introduzca la cantidad de alumnos a poner en una nueva "database" no paramos de ejecutar el código
    // while(cin >> n){
    //     string nombre, nombre_as;
    //     int dni;

    //     vector<Alumne> alums(n);

    //     //lectura de cada alumno y sus respectivas asignaturas
    //     for(int i = 0; i < n; i++){
    //         int num_as;
    //         cin >> alums[i].nom >> alums[i].dni >> num_as;

    //         vector<Assignatura>ass(num_as);
            
    //         for(int j = 0; j < num_as; j++){
    //             cin >> alums[i].ass[j].nom >> alums[i].ass[j].nota;
    //         }
    //     }


    //     while(cin >> dni >> nombre_as){
    //         compta(alums, dni, nombre_as, 0);
    //     }
    // }

    while(cin >> n){
        vector<Alumne>alums(n);

        for(int i = 0; i < n; i++){ //leemos alumnos
            int num_as;
            cin >> alums[i].nom >> alums[i].dni >> num_as;
            for(int j = 0; j < num_as; j++){ //leemos las asignaturas y notas de cada alumno
                Assignatura asigx;
                cin >> asigx.nom >> asigx.nota;
                alums[i].ass.push_back(asigx);
            }
        }

        int dni;
        string asign;
        while(cin >> dni >> asign){
            int counter = 0;
            compta(alums, dni, asign, counter);
        }
    }

}
