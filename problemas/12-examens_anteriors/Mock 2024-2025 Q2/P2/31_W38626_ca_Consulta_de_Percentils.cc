// Consulta de Percentils
// https://jutge.org/problems/W38626_ca
// W38626_ca:std:none:G++17
// Created on 1/10/2026, 3:20:23 PM by Asier Párraga Vicente

#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

struct person
{
    string name;
    int points;
    double percentil;
};

//pre: a y b son personas
//post: devuelve si a tiene mas puntos que b
bool fcomp(person a, person b){
    if(a.points != b.points)return a.points < b.points;
    return a.name < b.name;
}

//pre: a y b son personas
//post: devuelve si el nombre de a es mas pequeño que el de b
bool ncomp(person a, person b){
    return a.name < b.name;
}

int binary_search(string x, const vector<person>& v, int izq, int der){
    if(izq > der) return -1;

    int pos;
    bool found = false;

    while(!found && (izq <= der)){
        pos = (izq+der)/2;

        if(x < v[pos].name) der = pos - 1;
        else if(x > v[pos].name) izq = pos + 1;
        else found = true;
    }

    if(found) return pos;
    else return -1;


}


void percentil(vector<person>& v){
    double n = v.size();

    for(int i = 0; i < n; i++){ //calculo y asignación de percentiles
        v[i].percentil = ((i+1)/n)*100;
    }

}

int main() {
    cout.precision(2);
    cout.setf(ios::fixed);
    
    person m;
    vector<person> People;

    while(cin >> m.name && m.name != "---"){ //leo los nombres mientras no haya acabado
        cin >> m.points;
        m.percentil = 0;
        
        People.push_back(m); //pongo cada nueva persona en el listado de vectores
    }

    sort(People.begin(), People.end(), fcomp); //ordenamos por puntos
    percentil(People); //asignamos percentiles (por puntos)
    sort(People.begin(), People.end(), ncomp); // reordenamos por nombre (para buscarlo ahora)

    int der = People.size() - 1, izq = 0;
    
    string fme;

    while(cin >> fme){
        cout << People[binary_search(fme, People, izq, der)].percentil << endl;
    }
}
