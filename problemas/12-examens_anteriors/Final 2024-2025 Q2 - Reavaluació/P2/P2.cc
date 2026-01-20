#include <iostream>
#include <vector>
using namespace std;

void fusiona(vector<string>& v, int e, int m, int d){
    int n = (d-e)+1, i = e, j = m+1, k = 0;

    vector<string>aux(n);

    while(i <= m && j <= d){
        if(v[i] <= v[j]){
            aux[k] = v[i];
            i++;
        }
        else{
            aux[k] = v[j],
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
    for(k = 0; k < n; k++) v[e+k] = aux[k];
}


void merge_sort(vector<string>&v, int e, int d){
    if(e < d){
        int m = (e+d)/2;

        merge_sort(v, e, m);
        merge_sort(v, m+1, d);
        fusiona(v, e, m, d);
    }
}


int main(){
    string s;
    bool primer = true;
    vector<string> list;

    while(cin >> s){
        list.push_back(s); //por defecto ponemos todo string que entre

        int last = list.size()-1; //cojemos el indice del ultimo elemento

        for(int i = 0; i < last; i++){
            if(!primer && list[last] == list[i]){ //si no es el primer string que ponemos, y el que hemos añadido es igual a alguno, lo eliminamos (si no estuviese el bool, al añadir el primero, automaticamente lo eliminarias, puesto que al no haber elementos, al añadir el primero, se eliminaria automaticamente, y a lo mejor no vuelve a aparecer)
                list.pop_back();
            }
        }

        primer = false;

    }

    merge_sort(list, 0, list.size()-1); //ordenamos el vector una vez procesado

    int n = list.size();
    for(int i = 0; i < n; i++){
        cout << list[i] << endl;
    }
}