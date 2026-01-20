// Trucades a cada hora
// https://jutge.org/problems/S64919_ca
// S64919_ca:std:none:G++17
// Created on 1/12/2026, 8:24:44 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

struct Llamada{
    int telef, llam_tot;
    vector<int> horas;
    bool all_dif; //booleano que indica si se han hecho todas las llamadas en horas diferentes
};

int binary_search_num(int x,const vector<Llamada>&v, int e, int d){
    if(e > d) return-1;

    int m = (e+d)/2;

    if(x > v[m].telef) return binary_search_num(x, v, m+1, d);
    if(x < v[m].telef) return binary_search_num(x, v, e, m-1);
    return m;
}

int binary_search_calls(int x,const vector<Llamada>&v, int e, int d){
    if(e > d) return-1;

    int m = (e+d)/2;

    if(x > v[m].llam_tot) return binary_search_calls(x, v, m+1, d);
    if(x < v[m].llam_tot) return binary_search_calls(x, v, e, m-1);
    if(v[m].llam_tot == x){
        while(m > 0 && v[m-1].llam_tot == x){ //buscamos el PRIMERO que cumpla lo de las 24 llamadas
            m--;
        }
    }
    return m;
}

void fusiona(vector<Llamada>&v, int e, int m, int d){
    int n = (d-e) + 1, i = e, j = m+1, k = 0;

    vector<Llamada> aux(n);

    while(i <= m && j <= d){
        if(v[i].llam_tot <= v[j].llam_tot){
            aux[k] = v[i];
            i++;
        }
        else{
            aux[k] = v[j];
            j++;
        }
        k++;
    }
    while( i <= m){
        aux[k] = v[i];
        i++;
        k++;
    }
    while(j <= d){
        aux[k] = v[j];
        j++;
        k++;
    }

    for(int l = 0; l < n; l++) v[e+l] = aux[l];
}

void merge_sort(vector<Llamada>&v, int e, int d){
    if(e < d){
        int m = (e+d)/2;
        merge_sort(v, e, m);
        merge_sort(v, m+1, d);
        fusiona(v, e, m, d);
    }
}


void fusiona_2(vector<Llamada>&v, int e, int m, int d){
    int n = (d-e) + 1, i = e, j = m+1, k = 0;

    vector<Llamada> aux(n);

    while(i <= m && j <= d){
        if(v[i].telef <= v[j].telef){
            aux[k] = v[i];
            i++;
        }
        else{
            aux[k] = v[j];
            j++;
        }
        k++;
    }
    while( i <= m){
        aux[k] = v[i];
        i++;
        k++;
    }
    while(j <= d){
        aux[k] = v[j];
        j++;
        k++;
    }

    for(int l = 0; l < n; l++) v[e+l] = aux[l];
}

void merge_sort_2(vector<Llamada>&v, int e, int d){
    if(e < d){
        int m = (e+d)/2;
        merge_sort_2(v, e, m);
        merge_sort_2(v, m+1, d);
        fusiona_2(v, e, m, d);
    }
}


//pre: n es un natural mayor a 0
//post: devuelve un vector de llamadas de tamaño n
vector<Llamada> read_nums(int n){
    vector<Llamada>v(n);

    for(int i = 0; i < n; i++){ //leo los numeros de telefono y reinicio sus llamadas
        cin >> v[i].telef;
        v[i].horas = vector<int>(24,0); //horas = [0,23]
        v[i].llam_tot = 0;
        v[i].all_dif = true;
    }

    return v;
}

//pre: v es un vector de llamadas no vacio y indice es por donde hay que empezar a leer
//post: verifica con un booleano que los que tienen al menos 24 llamadas, las tienen en las 24 horas diferentes
void revision(vector<Llamada>&v, int indice){
    int n = v.size();

    for(int k = indice; k < n; k++){ //miramos si los telefonos que tienen 24 llamadas, tienen al menos 1 en cada hora
        for(int j = 0; j < 24; j++){
            if(v[k].horas[j] == 0) v[k].all_dif = false;
        }
    }
}


int main() {
    int n;

    cin >> n;

    vector<Llamada> v = read_nums(n);

    int telef, hour, min;
    char p;


    while(cin >> telef >> hour >> p >> min){

        int indice = binary_search_num(telef, v, 0, v.size()-1);//buscamos el indice del numero de telefono al que han llamado

        if(indice != -1){
            v[indice].horas[hour]++; //añadimos 1 al contador de llamadas de esa hora
            v[indice].llam_tot++; //aumentamos el contador de llamadas totales (para luego ordenarlo y facilitar la busqueda)
        }
    }

        merge_sort(v, 0, v.size()-1); //ordenamos los numeros de telefono de menos llamadas totales a mas


        int index = binary_search_calls(24, v, 0, v.size()-1); //buscamos el indice del PRIMER numero de telefono que tiene 24 llamadas


        if(index != -1){
            revision(v, index); //revisamos que numeros de telefono con 24 llamadas tienen al menos 1 en cada hora y los sacamos por pantalla
        }

        merge_sort_2(v, 0, v.size()-1); //ordenamos por orden creciente los numeros de telefono (una vez vistos los cumplen la condicion)

        bool empty = true;

        for(int i = index; i < n; i++){
            if(v[i].all_dif){
                cout << v[i].telef << endl;
                empty = false;
            }
        }

        if(empty){
            cout << "Empty" << endl;
        }
}
