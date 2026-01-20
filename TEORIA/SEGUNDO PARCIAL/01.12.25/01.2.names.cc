#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

/*
    NOS VAN A PASAR UN LISTADO DE NOMBRES Y TENEMOS QUE IMPRIMIR POR PANTALLA LO NOMBRES ORDENADOS, DE LOS MAS FRECUENTES A LOS MENOS
*/

struct NomFreq{
    string nombre;
    int frec;
};

vector<NomFreq> frecuencias(const vector<string>& nombres){
    vector<NomFreq> res;
    int n = nombres.size();
    int counter = 1;

    for(int i = 1; i < n; i++){ //! EL TIEMPO DE EJECUCIÓN DE ESTE MÉTODO ES PROPORCIONAL A O(n*log[n]), POR LO QUE ES MUCHO MAS EFICIENTE QUE VARIOS RECORRIDOS/ITERACIONES SOBRE EL VECTOR
        if(nombres[i] == nombres[i - 1]) counter++; // si la palabra actual es igual a la anterior, sumamos 1 al contador

        else{ // en todo caso, creamos un struct, que es el nombre anterior, y su respectiva frecuencia. Y hacemos push back de este en el vector resultante, que devolveremos al final del código
            NomFreq r;
            r.nombre = nombres[i - 1];
            r.frec = counter;
            res.push_back(r);
            counter = 1;
        }
    }

    // hacemos el push_back del último nombre que hay en el listado
    NomFreq r;
    r.nombre = nombres[n - 1];
    r.frec = counter;
    res.push_back(r);

    return res;
}

//pre: --
//post:
bool cmp(const NomFreq& a, const NomFreq&b){
    if(a.ing_bruto == b.ing_bruto) return (a.prod_id < b.prod_id);
    
    return a.ing_bruto > b.ing_bruto;
}

int main(){
    int n;
    cin >> n;


    vector<string> v_nombre(n);
    for(int i = 0; i < n; i++){ // leo el vector de nombres
        cin >> v_nombre[i];
    }

    sort(v_nombre.begin(), v_nombre.end()); // ordeno el vector

    vector<NomFreq> w = frecuencias(v_nombre);

    sort(w.begin(), w.end(), cmp);

    for(int i = 0; i < n; i++){
        cout << w[i];
    }


}