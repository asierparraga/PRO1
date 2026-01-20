//! CON LOS VOIDS NO SOLEMOS TENER CASOS BASES (NO SIEMPRE)
#include <iostream>
using namespace std;

    
void ordre_invers(){
    string s;
    //caso recursivo
    if(cin >> s){
        ordre_invers();
        cout << s << endl;
    }
}

int main(){
    ordre_invers();
}