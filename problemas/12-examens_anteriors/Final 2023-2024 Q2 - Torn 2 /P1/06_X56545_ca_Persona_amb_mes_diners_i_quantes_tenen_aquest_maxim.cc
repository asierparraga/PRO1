// Persona amb més diners i quantes tenen aquest màxim
// https://jutge.org/problems/X56545_ca
// X56545_ca:std:none:G++17
// Created on 1/3/2026, 8:55:01 AM by Asier Párraga Vicente

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

struct Person {
    string name;
    int money;
};

typedef vector<Person> VPerson;

// bool cmp(Person a, Person b){
//     int mona = a.money, monb = b.money;
//     string na = a.name, nb = b.name;

//     if(mona == monb) return a.name < b.name;
//     else return mona > monb;
// }


// Pre:  v conté com a mínim una persona.
//       Totes les persones tenen name no buit i money major o igual a 0.
// Post: namemax conté el nom de la persona amb màxim nombre de diners.
//       En cas que hi hagi més d'un màxim, namemax conté el nom de la primera persona amb màxim nombre de diners.
//       nummax conté quantes persones tenen màxim nombre de diners.
// void compute(const VPerson &v, string &namemax, int &nummax)
// {
//     int n = v.size(), maximum = 0;
//     nummax = 0;

//     //ordenamos el vector por cantidad de dinero, y si hay empate, se ordena por el nombre (usamos un vector auxiliar)
//     VPerson aux(n);
//     aux = v;

//     sort(aux.begin(),aux.end(),cmp);

//     //encontramos el máximo (por como lo hemos ordenado, está al inicio del vector)
//     maximum = aux[0].money;
//     namemax = aux[0].name;
//     //una vez tenemos el máximo, vemos cuantas personas también lo tienen
//     for(int i = 0; i < n; i++){
//         if(aux[i].money == maximum) nummax ++;    
//     }
// }


// Pre:  v conté com a mínim una persona.
//       Totes les persones tenen name no buit i money major o igual a 0.
// Post: namemax conté el nom de la persona amb màxim nombre de diners.
//       En cas que hi hagi més d'un màxim, namemax conté el nom de la primera persona amb màxim nombre de diners.
//       nummax conté quantes persones tenen màxim nombre de diners.
void compute(const VPerson &v, string &namemax, int &nummax)
{
    int n = v.size();
    //suponemos que la primera persona tiene el máximo de dinero
    int maximum = v[0].money;
    namemax = v[0].name; 

    nummax = 1; //suponemos que siempre hay alguien con el máximo de dinero

    //buscamos el máximo
    for(int i = 1; i < n; i++){
        if(v[i].money > maximum){ // si alguien con mas dinero, actualizo la cantidad de dinero y el nombre
            namemax = v[i].name;
            maximum = v[i].money;
            //el maximo no varía, puesto que no tenian la misma cantidad de dinero
            nummax = 1;
        }
        else if(v[i].money == maximum){ //si alguien con el mismo dinero, actualizo el contador de maximos
            nummax++;
        }
    }
}



int main()
{
    int n;
    while (cin >> n) {
        VPerson v(n);
        for (int i = 0; i < n; i++)
            cin >> v[i].name >> v[i].money;
        string namemax;
        int nummax;
        compute(v, namemax, nummax);
        cout << namemax << " " << nummax << endl;
    }
}
