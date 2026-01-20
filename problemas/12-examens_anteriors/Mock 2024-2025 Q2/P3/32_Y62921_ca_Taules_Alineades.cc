// Taules Alineades
// https://jutge.org/problems/Y62921_ca
// Y62921_ca:std:none:G++17
// Created on 1/10/2026, 4:23:51 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
typedef vector<vector<string>> mat;
typedef vector<int> sizes;

//pre: f y c son naturales mayores a 0
//post: devuelve la matriz de tamaño fxc
mat read_matrix(int f, int c){
    mat M(f, vector<string>(c," "));
    
    for(int i = 0; i < f; i++){
        for(int j = 0; j < c; j++){
            cin >> M[i][j];
        }
    }
    return M;
}

//pre: M es una matriz de strings no vacia
//post: devuelve una lista del elemento con la longitud maxima de cada columna (para saber los espacios)
sizes read_size(const mat& M){
    int f = M.size(), c = M[0].size();
    sizes S (c, 0);

    for(int i = 0; i < f; i++){
        for(int j = 0; j < c; j++){
            if(S[j] < int(M[i][j].length())) S[j] = M[i][j].length();
        }
    }

    return S;
}

//pre: a es un string no vacio
//post: devuelve si todos lo carácteres de a son numeros o no
bool is_digit(string a){
    int n = a.length();

    for(int i = 0; i < n; i++){
        if((a[i] < '0') || (a[i] > '9')) return false;
    }
    return true;
}

int main() {
    int f, c;
    
    while(cin >> f >> c){
        mat M = read_matrix(f, c);
        sizes S = read_size(M); //tenemos los tamaños maximos de cada columna

        vector<bool> only_num(c, true);

        for(int k = 0; k < c; k++){ //sabemos si cada columna tiene solo numeros, o no
            bool found = false;
            int l = 0;

            while (l < f && !found){
                if(!is_digit(M[l][k])){
                    only_num[k] = false;
                    found = true;
                }
                else{
                    l++;
                }
            }
            
        }

        //todo: imprimimos segun el criterio dado (justifiado a la derecha si numero, izquierda si carácter)
        for(int i = 0; i < f; i++){
            for(int j = 0; j < c; j++){
                int tam_act = M[i][j].length(), espacios = S[j] - int(tam_act); // el numero de espacios sera la palabra con tamaño máximo de esa columna menos el tamaño de la palabra actual
                
                //diferente alineacion segun si solo caracteres o tambien numeros

                if(only_num[j]){ //justificamos a la derecha
                    for(int k = 0; k < espacios; k++) cout << ' ';
                    cout << M[i][j];

                }
                else{ //justificamos a la izquierda
                    cout << M[i][j];
                    for(int k = 0; k < espacios; k++) cout << ' ';
                }

                if(j < c-1) cout << "  ";

            }
            cout << endl;
        }
        cout << endl;

    }
}
