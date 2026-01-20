#include <iostream>
#include <vector>
using namespace std;

//! opcion recursiva
int bin_search(string s, const vector<string>& v, int izq, int der){
    if(izq > der) return -1;
    int pos = (izq + der) /2;
    
    if(s < v[pos]) return bin_search(s, v, izq, pos-1);
    if(s > v[pos]) return bin_search(s, v, pos + 1, der);
    return pos;
}

int effi_search_rec(const vector<string>& v, const string&s){

    int izq = 0, der = v.size();
    return bin_search(s, v, izq, der);
}


//! opcion iterativa
//! SI HAY MAS DE UN CRITERIO DE BUSQUEDA ==> FUNCIÓN AUXILIAR DE COMPARACIÓN (como el de mediateca digital)
bool cmp(string a, string b){
    if(a.length() == b.length()) return a < b;
    return a.length() < b.length();

    /*
    if(a.length() != b.length()) return a.length() < b.length();
    return a < b;
    */
}

int effi_search_it(const vector<string>& v, const string&s){
    int izq = 0, der = v.size() - 1;
    
    while(izq < der){
        int med = (izq + der) / 2;

        if(v[med] == s) return med; //caso base

        if(cmp(v[med], s)){
            izq = med + 1;
        }

        else der = med - 1;
    }

    return -1;
}


int main(){
    int n;
    cin >> n;
    vector<string> v(n);
    for(int i = 0; i < n; i++) cin >> v[i];
    string s;
    while(cin >> s){
        cout << effi_search_it(v, s) << endl;
    }
}