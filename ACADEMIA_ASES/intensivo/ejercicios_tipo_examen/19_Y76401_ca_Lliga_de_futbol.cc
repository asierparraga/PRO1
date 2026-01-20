// Lliga de futbol
// https://jutge.org/problems/Y76401_ca
// Y76401_ca:std:none:P1++
// Created on 1/4/2026, 2:53:18 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

struct Equip
{
    string nom;
    int gols_favor;
    int gols_contra;
    int guanyats;
    int empatats;
};

//pre: n es un entero mayor o igual a 2
//post: devuelve el listado, de tamaño n, de los equipos
vector<Equip> leer_equipos(int n){
    vector<Equip> v(n);

    for(int i = 0; i < n; i++){
        cin >> v[i].nom;
        v[i].empatats = v[i].gols_contra = v[i].gols_favor = v[i].guanyats = 0;
    }

    return v;
}

//pre: a es un equipo de la lista
//post: devuelve el numero de puntos que ha ganado ese equipo
int puntos(Equip a){
    return a.guanyats*3 + a.empatats;
}

/*
    Ordena según:

    1. El nombre de punts (partit guanyat: 3 punts, partit empatat: 1 punt).

    2. En cas d’empat a punts, va primer qui té millor diferència de gols (diferència entre gols fets i gols rebuts).

    3. En cas d’empat en tots dos casos anteriors, qui te el nom d’equip més petit en ordre lexicogràfic.
*/
bool cmp(Equip a, Equip b){
    int punta = puntos(a),  puntb = puntos(b);
    int difpunts_a = (a.gols_favor-a.gols_contra), difpunts_b = (b.gols_favor-b.gols_contra);

    if(punta != puntb) return punta > puntb;

    else if(difpunts_a != difpunts_b) return difpunts_a > difpunts_b;

    else return a.nom < b.nom;

}

void fusiona(vector<Equip>& v, int izq, int med, int der){
    int n = der - izq + 1;
    vector<Equip> aux(n);

    int i = izq, j = med + 1, k = 0;

    while(i <= med && j <= der){
        if(cmp(v[i], v[j])){
            aux[k] = v[i];
            i++;
        }
        else{
            aux[k] = v[j];
            j++;
        }
        k++;
    }

    while(i <= med){
        aux[k] = v[i];
        k++;
        i++;
    }
    while(j <= der){
        aux[k] = v[j];
        k++;
        j++;
    }

    for(k = 0; k < n; k++) v[k + izq] = aux[k];

}

void merge_sort(vector<Equip>& list, int izq, int der){
    if(izq < der){
        int med = (izq + der) / 2;

        merge_sort(list, izq, med);
        merge_sort(list, med + 1, der);
        fusiona(list, izq, med, der);
    }
}

//pre: entra una lista no vacía, ordenada, de equipos
//post: se imprime por pantalla la lista con el formato deseado 
void print_teams(const vector<Equip> list){
    int n = list.size();
    for(int i = 0; i < n; i ++){
        cout << list[i].nom << " PUNTS: " << puntos(list[i]) << " GF: " << list[i].gols_favor << " GC: " << list[i].gols_contra << endl;
    }
}

//todo: binary search para buscar la posición del equipo (si no da execution error)

int main() {
    int n;
    cin >> n;

    vector<Equip> lista_equipos = leer_equipos(n);
        
    string local, visit;
    int goloc, golvis;

    //* tratamos los parámetros de los equipos según los resultados de los partidos (while cin pk no sabemos cuando acabamos)
    while(cin >> local){
        cin >> goloc >> visit >> golvis;

        for(int i = 0; i < n; i++){

            if(local == lista_equipos[i].nom){
                lista_equipos[i].gols_favor += goloc;
                lista_equipos[i].gols_contra += golvis;
                    
                if(goloc == golvis){
                    lista_equipos[i].empatats++;
                } else if(goloc > golvis){
                    lista_equipos[i].guanyats++;
                }
            }
            if(visit == lista_equipos[i].nom){
                lista_equipos[i].gols_favor += golvis;
                lista_equipos[i].gols_contra += goloc;
                    
                if(goloc == golvis){
                    lista_equipos[i].empatats++;
                } else if(goloc < golvis){
                    lista_equipos[i].guanyats++;
                }
            }
        }
    }
    int izq = 0, der = n-1;
    merge_sort(lista_equipos, izq, der);

    print_teams(lista_equipos);
}
