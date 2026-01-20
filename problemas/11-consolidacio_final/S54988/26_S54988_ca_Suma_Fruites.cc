// Suma Fruites
// https://jutge.org/problems/S54988_ca
// S54988_ca:std:none:G++17
// Created on 1/11/2026, 12:46:53 PM by Asier Párraga Vicente

#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

struct Fruit {
    string name;
    int amount;
};

int binary_search(Fruit x, const vector<Fruit>& fruits, int izq, int der){
    if(izq > der) return -1;

    int pos = (izq+der)/2;
    if(x.name < fruits[pos].name) return binary_search(x, fruits, izq, pos-1);
    if(x.name > fruits[pos].name) return binary_search(x, fruits, pos+1, der);
    return pos;
}


}

void fusiona(vector<Fruit>& v, int izq, int med, int der){
    int n = der - izq + 1, i = izq, j = med + 1, k = 0;

    vector<Fruit> aux(n);

    while(i <= med && j <= der){
        if(v[i].name <= v[j].name){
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
        i++;
        k++;
    }
    while(j <= der){
        aux[k] = v[j];
        j++;
        k++;
    }

    for(int l; l < n; l++) v[l+izq] = aux[l];
}


void merge_sort(vector<Fruit>& fruits, int izq, int der){
    if(izq < der){
        int med = (izq + der)/2;
        merge_sort(fruits, izq, med);
        merge_sort(fruits, med+1, der);
        fusiona(fruits, izq, med, der);
    }
}


// Cal implementar aquesta funció:
void add_fruit(vector<Fruit>& fruits, const Fruit& fruit){
    int n = fruits.size(), izq = 0, der = n-1;

    int indice = binary_search(fruit, fruits, izq, der);

    //ponemos todas las entradas en el vector (si no se encuentra ==> indice =-1)
    if(indice != -1){
        fruits[indice].amount++;
    } else{
        fruits.push_back(fruit);
        //! insertion sort
    }

    merge_sort(fruits, izq, der);

}

int main() {
    vector<Fruit> fruits;
    Fruit f;
    while (cin >> f.name >> f.amount) {
        add_fruit(fruits, f);  
    }
    for (int i = 0; i < int(fruits.size()); i++) {
        cout << fruits[i].name << ' ' << fruits[i].amount << endl;
    }
    return 0;
}
