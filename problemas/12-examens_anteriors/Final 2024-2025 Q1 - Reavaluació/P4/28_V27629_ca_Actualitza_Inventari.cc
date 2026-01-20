// Actualitza Inventari
// https://jutge.org/problems/V27629_ca
// V27629_ca:std::P1++
// Created on 1/11/2026, 7:36:05 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;


struct Product{
    string code;
    int ammount;
};


int binary_search(string code,const vector<Product>& v, int izq, int der){
    if(izq > der) return -1;

    int pos = (izq + der)/2;
    if(code > v[pos].code) return binary_search(code, v, pos+1, der);
    if(code < v[pos].code) return binary_search(code, v, izq, pos-1);
    return pos;
}


void print_stock(vector<Product>v, int N){
    int n = v.size();

    for(int i = 0; i < n; i++){
        cout << v[i].code << ' ' << v[i].ammount << endl;
    }

    cout << N << " errors" << endl;
}


int main() {
    int n, m, errors = 0;

    cin >> n;
    vector<Product> inventary (n); //hacemos el inventario
    for(int i = 0; i < n; i++){
        cin >> inventary[i].code >> inventary[i].ammount;
    }

    cin >> m;
    vector<Product> compra(m);
    for(int i = 0; i < m; i++){ // leemos la compra, y a la vez detectamos los errores que puedan haber, y actualizamos el stock
        cin >> compra[i].code >> compra[i].ammount;

        int indice = binary_search(compra[i].code, inventary, 0, inventary.size()-1);

        if(indice != -1){
            if(compra[i].ammount > inventary[indice].ammount) errors++;
            else inventary[indice].ammount -= compra[i].ammount;
        } else errors++;
    }

    print_stock(inventary, errors);

}
