// Trucades i més Trucades
// https://jutge.org/problems/V35552_ca
// V35552_ca:std:none:G++17
// Created on 1/11/2026, 1:36:30 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

struct Trucada{
    int telef;
    vector<int> hours;
    int num_calls;
};

int binary_search(int num, const vector<Trucada>& v, int izq, int der){
    if(izq > der) return -1;
    
    int pos = (izq + der)/2;
    if(num > v[pos].telef) return binary_search(num, v, pos+1, der);
    if(num < v[pos].telef) return binary_search(num, v, izq, pos-1);
    return pos;
}

int main() {
    int n;
    cin >> n;
    Trucada call; //struct de llamada
    string c; //(2 puntos)
    
    vector<Trucada> v(n);

    for(int i = 0; i < n; i++){ //leemos los números de telefono (inicializamos las horas y las veces que le han llamado)
        cin >> v[i].telef;
        v[i].hours = vector<int> (24,0);
        v[i].num_calls = 0;
    }

    int num, hora, min;
    char c;


    while(cin >> num >> hora >> c >> min){
        int indice = binary_search(num, v, 0, v.size()-1); //buscamos la posicion del numero de telefono al que han llamado
        if(indice != -1){
            v[indice].hours[hora]++; //aumentamos el numero de llamadas en la 'hora' al que le han llamado
        }
    }

}
