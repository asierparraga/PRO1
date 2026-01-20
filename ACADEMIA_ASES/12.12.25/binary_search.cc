using namespace std;
#include <iostream>
#include <vector>
//! EL VECTOR HA DE ESTAR ORDENADO PARA USAR 'BINARY SEARCH'
vector<double> leer_vector(int n){
    vector<int> v(n);

    for(int i = 0; i < n; i++){
        cin >> v[i];
    }
}


//! ITERATIVE BINARY SEARCH (BOOL)
bool binary_search(double x, const vector<double>&v, int izq, int der){
    int medio = (izq + der)/2;
    bool trobat = false;

    while(not trobat || izq < der){
        medio = (izq + der)/2;

        if(v[medio] > x){
            der = medio - 1;

        } else if(v[medio] < x){
            izq = medio + 1;

        } else trobat = true;
    }

    return trobat;
}

//! RECURSIVE BINARY SEARCH (BOOL)
bool binary_search(double x, const vector<double>&v, int izq, int der){
    int medio = (izq + der)/2;
    bool trobat = false;

    if(izq > der) return -1;
    else if(v[medio] > x) return binary_search(x,v,izq,medio - 1);
    else if(v[medio] < x) return binary_search(x,v,medio + 1, der);
    else return true;

}

//! RECURSIVE BINARY SEARCH (INTEGRER)
bool binary_search(double x, const vector<double>&v, int izq, int der){
    int medio = (izq + der)/2;
    bool trobat = false;

    if(izq > der) return -1;
    else if(v[medio] > x) return binary_search(x,v,izq,medio - 1);
    else if(v[medio] < x) return binary_search(x,v,medio + 1, der);
    else return medio;

}


int main(){
    int n; //tamaño del vector
    vector<double>v = leer_vector(n);
    
    int x; //valor que busco
    cin >> x;
    int izq = 0;
    int der = v.size() - 1;

    if(binary_search(x,v,izq,der)) cout << "YES" << endl;
    else cout << "NO" << endl;
}