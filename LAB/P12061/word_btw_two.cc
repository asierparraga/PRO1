#include <iostream>
using namespace std;

int main(){
    string p;
    bool read = false;
    bool tiene_prin = false;
    bool tiene_fin = false;
    int cont = 0;

    while(cin >> p){
        if(p == "principi"){
            tiene_prin = true;
            read = true;
        } else if (p == "final") {
            if(tiene_prin){
                tiene_fin = true;
            }
            read = false;
        }
        if(read and p != "principi"){
            cont++;
        }
    }
    if(tiene_prin and tiene_fin){
        cout << cont << endl;
    } else{
        cout << "sequencia incorrecta" << endl;
    }

}