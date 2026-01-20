// Lliga de bàsquet
// https://jutge.org/problems/V18998_ca
// V18998_ca:std:none:P1++
// Created on 1/5/2026, 4:24:16 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;
struct Equip
{
    string nom;
    int punts_favor;
    int punts_contra;
    int guanyats;
};

//pre: n es un natural >=2
//post: devuelve un listado de equipos de tamaño n
vector<Equip> leer_lista(int n){
    vector<Equip> v(n);

    for(int i = 0; i < n; i++){
        cin >> v[i].nom;
        v[i].guanyats = v[i].punts_contra = v[i].punts_favor = 0;
    }

    return v;
}


void resultados(vector<Equip>& lista, string loc, int ploc, string vis, int pvis){
    int n = lista.size();

    for(int i = 0; i < n; i++){
        if(lista[i].nom == loc){
            lista[i].punts_favor += ploc;
            lista[i].punts_contra += pvis;

            if(ploc > pvis) lista[i].guanyats++; //! NO HAY EMPATES
        }
        if(lista[i].nom == vis){
            lista[i].punts_favor += pvis;
            lista[i].punts_contra += ploc;

            if(ploc < pvis) lista[i].guanyats++;
        }
    }
}

//pre: a es un equipo con integrers diferentes de 0
//post: devuelve el numero de puntos de a
int puntos(Equip a){
    return a.guanyats;
}

/*
    Ordena según:
        1. El nombre de punts (partit guanyat: 1 punt). Tingueu en compte que en bàsquet no hi ha empats.

        2. En cas d’empat a punts, va primer qui té millor bàsquet average (diferència entre punts fets i punts rebuts).

        3. En cas d’empat en tots dos casos anteriors, qui té el nom d’equip mes gran en ordre lexicogràfic.
*/

// pre: a y b son equipos con estadísticas diferentes de 0
// post: devuelve cual es mejor según el criterio marcado por el ejercicio
bool cmp(Equip a, Equip b){
    int pa = puntos(a), pb = puntos(b), ava = (a.punts_favor - a.punts_contra), avb = (b.punts_favor - b.punts_contra);

    if(pa != pb) return pa > pb;
    else if(ava != avb) return ava > avb;
    else return a.nom > b.nom;
}

void fusion(vector<Equip>& lista, int e, int m, int d){
    int n = d - e + 1;
    vector<Equip> aux(n);
    int i = e, j = m + 1, k = 0;

    while(i <= m && j <= d){
        if(cmp(lista[i], lista[j])){
            aux[k] = lista[i];
            i++;
        }
        else{
            aux[k] = lista[j];
            j++;
        }
        k++;
    }

    while(i <= m){
        aux[k] = lista[i];
        i++;
        k++;
    }

    while(j <= d){
        aux[k] = lista[j];
        j++;
        k++;
    }
    for(int p = 0; p < n; p++) lista[p+e] = aux[p];
}

void merge_sort(vector<Equip>& lista, int e, int d){
    if(e < d){
        int med = (e+d) / 2;
        merge_sort(lista, e, med);
        merge_sort(lista, med+1, d);
        fusion(lista, e, med, d);
    }
}

void print_list(const vector<Equip>& lista){
    int n = lista.size();
    for(int i = 0; i < n; i++){
        cout << lista[i].nom << " PUNTS: " << puntos(lista[i]) << " PF: " << lista[i].punts_favor << " PC: " << lista[i].punts_contra << endl;
    }
}

int main() {
    int n;
    cin >> n;
    vector<Equip> lista = leer_lista(n);

    string loc, vis;
    int ploc, pvis;

    while(cin >>loc >> ploc >> vis >> pvis){
        resultados(lista, loc, ploc, vis, pvis); //modificamos las estadisticas de los equipos según el resultado del partido
    }

    int e = 0, d = n-1;
    merge_sort(lista, e, d); //ordenamos la lista de equipos por el criterio solicitado

    print_list(lista); //printeamos la lista

}
