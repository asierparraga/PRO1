/*
Feu un programa que, per a cada parell d’enters  a i b donats, calculi i escrigui la suma de tots els cubs entre a i b

Entrada
L’entrada és una seqüència de parells d’enters a i b

Sortida
Per a cada parell de l’entrada, cal escriure, en una línia i segons el format de l’exemple, el resultat de la suma 

*/

#include <iostream>
using namespace std;

int main(){
    int a,b;

    while(cin >> a >> b){
        int resultado = 0;

        if(a > b){

                cout << "suma dels cubs entre " << a << " i "<< b << ": " << '0' << endl;


        }else if((b >= a)){

            for(int i = a; i<=b; i++){

                int cubo = i * i * i;

                resultado += cubo;
                    
            }

            cout << "suma dels cubs entre " << a << " i "<< b << ": " << resultado << endl;
        } 

    }
}