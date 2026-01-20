#include <iostream>
#include <vector>
using namespace std;

struct Asignatura {
    int id;
    double creditos;
    double nota;
};

struct Alumno {
    int dni;
    vector <Asignatura> asigs;
};

typedef vector <Alumno> Alumnos;


// Pre: --
// Post: retorna el n´umero d’alumnes a alus que superen el factor alfa
int supera_alfa(const Alumnos& alus) {
    int n = alus.size();
    int counter = 0;

    for(int i = 0; i < n; i++){

        vector<Asignatura> v = alus[i].asigs;

        int ncredits = 0, productorio = 0;

        for(int j = 0; j < int(alus[i].asigs.size()); j++){
            productorio += v[j].creditos * v[j].creditos;
            ncredits += v[j].creditos;
        }

        if(ncredits != 0 && productorio/ncredits >= 5) counter++;
    }

    return counter;
}

// Pre: a l’entrada hi ha informaci´o de m assignatures
// Post: retorna un vector de Asignatura amb la informaci´o de l’entrada,
// mantenint l’ordre d’aparici´o
vector <Asignatura> lee_asignaturas(int m){
    vector <Asignatura> v(m);
    for(int i = 0; i < m; i++){
        cin >> v[i].id >> v[i].creditos >> v[i].nota;
    }
    return v;
}

int main() {
    int n;
    cin >> n;
    Alumnos a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i].dni;
        int m;
        cin >> m;
        a[i].asigs = lee_asignaturas(m);
    }
    cout << supera_alfa(a) << endl;
}

