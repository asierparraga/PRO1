// Vector muntanyos
// https://jutge.org/problems/X41120_ca
// X41120_ca:std:none:G++17
// Created on 20/11/2025 15:14:21 by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;

// PRE: v >= 3
// POST: retorna un vector amb l’alçada de tots els cims de v (en el mateix ordre)
vector<int> calcula_cims(const vector<int>& v){
    int n = v.size();
    vector<int>cims;

    //* RECORREMOS LAS POSICIONES DEL VECTOR CREADO PREVIAMENTE Y LE AÑADIMOS A OTRO VECTOR QUE HEMOS DECLARADO LOS CIMS QUE ENCONTREMOS EN ESTE
    for(int i = 1; i < n - 1; i++){

        int anterior = i-1, posterior = i+1;

        if((v[i] > v[anterior]) and (v[i] > v[posterior])) cims.push_back(v[i]);
        
    }
    return cims;
}


int main() {
    int n;
    cin >> n;
    vector<int>k(n);

    //* CREAMOS EL VECTOR (DE MANERA PROCEDURAL), DEL CUAL QUERREMOS ENCONTRAR LOS CIMS MAS ADELANTE
    for(int i = 0; i < n; i++){
        cin >> k[i];
    }

    vector<int>r = calcula_cims(k);

    int medida = r.size();

    //* PARA DEVOLVER LOS CIMS DEL VECTOR QUE HEMOS CREADO PROCEDURALMENTE
    if(medida == 0){

        cout << medida << ":" << endl;

    } else {
        cout << medida << ":";

        for(int i = 0; i < medida; i++){
            cout << ' ' << r[i];
        }

        cout << endl;
    }

    //* PARA DEVOLVER LOS CIMS QUE SON MAYORES AL ULTIMO DE LOS CIMS CALCULADOS
    bool primer = true;

    for(int i = 0; i < medida; i++){
        if(r[i] > r[medida - 1]){

            if(primer){
                primer = false;
            } 
            else{
                cout << ' ';
            }
            cout << r[i];
        }
    }
        if(primer){
            cout << '-' << endl;
        }
        else cout << endl;
}
