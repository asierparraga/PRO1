// Trucades a cada hora
// https://jutge.org/problems/S64919_ca
// S64919_ca:std:none:G++17
// Created on 1/13/2026, 8:41:51 AM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

struct LLamada{
    int telef;
    vector<bool>hours;
    bool all_hours;
};


int binary_search(int x, const vector<LLamada>&v, int e, int d){
    int pos;
    bool found = false;

    while(!found && e <= d){
        pos = (e+d)/2;
        if(x > v[pos].telef){
            e = pos+1;
        } else if(x < v[pos].telef){
            d = pos-1;
        } else{
            found = true;
        }
    }

    if(found) return pos;
    else return -1;
}

//pre: n es un natural diferente de 0
//pos: devuelve un vector de llamadas de tamaño n
vector<LLamada> read_calls(int n){
    vector<LLamada>v(n);
    for(int i = 0; i < n; i++){
        cin >> v[i].telef;
        v[i].hours = vector<bool>(24, false);
        v[i].all_hours = true;
    }
    return v;
}

int main() {
    int n;
    cin >> n;

    vector<LLamada>v = read_calls(n);

    int telef, hour, min;
    char p;

    while(cin >> telef >> hour >> p >> min){ //leemos las llamadas y ponemos a true la hora a la que han llamado al numero de telefono (si se encuentra en el vector creado)
        int indice = binary_search(telef, v, 0, v.size()-1);

        if(indice != -1){
            v[indice].hours[hour] = true;
        }
    }
    
    for(int i = 0; i < n; i++){ //miramos a que numeros han llamado las 24 horas
        for(int j = 0; j < 24; j++){
            if(v[i].hours[j] == false) v[i].all_hours = false;
        }
    }

    bool empty = true;

    for(int k = 0; k < n; k++){
        if(v[k].all_hours){
            cout << v[k].telef << endl;
            empty = false;
        }
    }

    if(empty) cout << "Empty" << endl;
}
