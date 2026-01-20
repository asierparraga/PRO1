#include <iostream>
using namespace std;

//CREAREMOS UNA FUNCIÓN QUE USE EL ALGORITMO DE EUCLIDES PARA CALCULAR EL MCD DE 2 NUMEROS

int mcd(int a, int b){
    //VALOR ABSOLUTO DE LOS NUMEROS
    if(a < 0){
        a = -a;
    }
    if( b < 0){
        b = -b;
    } else if(b == 0){
        return a;
    }
        //ALGORITMO DE EUCLIDES
        while(b != 0){
            int r = a%b;
            a = b;
            b = r;
        }
        return a;
    }





int main(){
    int x,y;
    cin >> x >> y;
    
    int resultado = mcd(x,y);
    
    cout << "El mcd de " << x << " i " << y << " es " << resultado << '.' << endl;

}