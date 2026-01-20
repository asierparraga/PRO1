/*
    - Algoritmo que se basa en, dentro de un vector, buscar el mínimo de todos los números, swapearlo al inicio, y volver a buscar dentro del resto del vector NO ORDENADO el número minimo y repetir el procedimiento
*/

#include <iostream>
#include <vector>
using namespace std;

vector<int> leer_vector(int n){
    vector<int> v;
    for(int i = 0; i < n; i++){
        cin >> v[i];
    }
    return v;
}

void min_selection_sort(vector<int>& v){
    int n = v.size();
    for(int i = 0; i < n-1; i++){
        int pos_min = i;

        for(int j = i+1; j < n; j++){
            if(v[j] < v[pos_min]) pos_min = j;
        }

        swap(v[i], v[pos_min]);
    }

}

int main(){
    int n;
    cin >> n;

    vector<int> v = leer_vector(n);

    min_selection_sort(v);

    for(int i = 0; i < n-1; i++){
        cout << v[i] << ' ';
        cout << v[n-1];
    }
    cout << endl;

}