// F002A. Infixos
// https://jutge.org/problems/P29428_ca
// P29428_ca:std:none:G++17
// Created on 12/27/2025, 6:38:58 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
#include <string>
using namespace std;

//pre: n es un natural diferente de 0
//post: devuelve una vector de palabras del tamaño de n
vector<string> read_list(const int n){
    vector<string> v(n);

    for(int i = 0; i < n; i++){
        cin >> v[i];
    }
    return v;
}

//pre: s1 es mas largo o igual que s2
//post: devuelve si s2 está contenido en s1 o no
bool conte(string s1, string s2){
    int l1 = s1.length(), l2 = s2.length(), i = 0, j = 0, count = 0;

    if(l1 < l2) return false;

    while((i < l1) && (j <  l2)){ //mientras no hayamos llegado al final de ninguna palabra seguimos leyendo
        if(s1[i] == s2[j]){ //si las letras coinciden aumentamos los indices y el contador
            count++;
            i++;
            j++;

        } else{ //si no coinciden pasamos al siguiente carácter de la palabra mas larga
            i++;
        }
    }

    //s1 contiene s2 <==> el contador es igual a la longitud de s2
    if(count == l2) return true;
    else return false;
}

int main() {
    int n;
    cin >> n;
    vector<string> palabras = read_list(n);


    for(int i = 0; i < n; i++){ //imprimimos todas las palabras que esten contenida en la que analizamos (al menos ella misma estará ahí)
        cout << palabras[i] << ":";

        for(int j = 0; j < n; j++){
            if(conte(palabras[i], palabras[j])){
                cout << ' ' << palabras[j];
            }
        }
        cout << endl;
    }

}
