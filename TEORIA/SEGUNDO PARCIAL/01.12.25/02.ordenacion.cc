#include <iostream>
#include <vector>
using namespace std;

//! VAMOS A APRENDER COMO ORDENAR ELEMENTOS DENTRO DE UN VECTOR CON ALGORITMOS, EN EL CASO DE NO DISPONER DE UN SORT, DE MENOR A MAYOR

/*
    · Hay que evitar en lo posible el uso de vectores auxiliares --> lograr tener un uso más eficiente de la memoria
*/


//* ALGORITMOS SIMPLES: tiempo de ejecución proporcional a O(n²), los usaremos para ordenar vectores pequeños (del orden de centenares o miles de elementos)
/*
    ·*** Ordenación por inserción (EL MAS IMPORTANTE)
    ·Ordenación por selección del mínimo (o del máximo)
*/

//* ALGORITMOS SOFISTICADOS: tiempo de ejecución proporcional a O(n*log[n]) (mayor rendimiento)
/*
    ·Ordenación por fusión / Mergesort:
*/



int main(){
    vector<int> v;
    int x = v[i];
    int j = i;
    while(j > 0 and v[j-1] > x){
        v[j] = v[j-1];
    } j--;
    v[j] = x;
}
