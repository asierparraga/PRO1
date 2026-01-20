#include <iostream>
#include <vector>
using namespace std;


void fusion(vector<int>v, int izq, int m, int der){
    //!ERROR
    // int n = v.size();
    // vector<int> aux(n);

    int n = der - izq + 1; //subvector de tamaño la mitad del original
    vector<int>aux(n);
    int i = izq; //recorremos de la izquierda a la mitad
    int j = m + 1; //recorremos del elemento a la derecha de la mitad hasta la derecha
    int k = 0; //iterador

    while(i <= m and j <= der){ //mientras no hayamos llegado al final de alguno de los extremos, comparamos elementos y vamos añadiendo
        if(v[i] <= v[j]){
            aux[k] = v[i];
            i++;
        } else{
            aux[k] = v[j];
            j++;
        }
        k++;
    }
    while(i <= m){ //*SI QUEDAN ELEMENTOS POR PONER DE LA PARTE IZQUIERDA (PK ES MAS LARGA QUE LA DERECHA) SEGUIMOS AÑADIENDO
        aux[k] = v[i];
        i++;
        k++;
    }
    while(j <= der){  //*SI QUEDAN ELEMENTOS POR PONER DE LA PARTE DERECHA (PK ES MAS LARGA QUE LA IZQUIERDA) SEGUIMOS AÑADIENDO
        aux[k] = v[j];
        j++;
        k++;
    }

    for(int k = 0; k < n; k++){ //devolvemos el vector
        v[k + izq] = aux[k];
    }


}

void merge_sort(vector<int>&v, int izq, int der){
    if(izq<der){ //se los indices son validos
        int m = (izq + der)/2;
        merge_sort(v, izq, m); // ordenacion de la mitad izquierda
        merge_sort(v, m+1, der); // ordenacion de la mitad derecha
        fusion(v, izq, m, der);
    }
}