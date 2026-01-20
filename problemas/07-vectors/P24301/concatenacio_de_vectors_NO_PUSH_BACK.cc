
#include <iostream>
#include <vector>
using namespace std;

//pre: ENTRAN DOS VECTORES DE ENTEROS
//post: SALE LA CONCATENACIÓN DE ESTOS
vector<int> concatenacio(const vector<int> & V1, const vector<int> & V2){
    int n1 = V1.size(), n2 = V2.size(), naux = n1 + n2; // FORMAMOS EL TAMAÑO DEL VECTOR RESULTANTE

    vector <int> aux(naux); //CREAMOS EL VECTOR RESULTANTE

    for(int i = 0; i < n1; i++) aux[i] = V1[i]; //LLENAMOS EL VECTOR RESULTANTE CON LOS ELEMENTOS DE V1

    for(int i = 0; i < n2; i++) aux[n1 + i] = V2[i]; //LLENAMOS EL VECTOR RESULTANTE CON LOS ELEMENTOS DE V2

    return aux;
}


int main() {
    int n1;
        while (cin >> n1) {
            vector<int> V1(n1);
            for (int i = 0; i < n1; ++i) cin >> V1[i];
            int n2;
            cin >> n2;
            vector<int> V2(n2);
            for (int i = 0; i < n2; ++i) cin >> V2[i];
            vector<int> res = concatenacio(V1, V2);
            cout << res.size() << endl;
            for (int i = 0; i < (int)res.size(); ++i) cout << " " << res[i];
            cout << endl;
    }
    return 0;
}
