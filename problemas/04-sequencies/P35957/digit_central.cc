#include <iostream>
using namespace std;

//pre: entra un numero entero positivo
//post: devuelve el numero de dígitos de ese numero
int ndigitos(long long x){

    int digitos = 0, aux = x;

    if(aux == 0){
        return 1;
    }

    //*CONTAMOS EL NUMERO DE DIGITOS
    while(aux != 0){
        aux /=10;
        digitos++;
    }

    return digitos;
}

//pre: entra un numero entero positivo con un numero de cifras impar
//post: devuelve el digito central de ese numero
int digito_central(long long n){
        int potencia = 1;

        //*CONTAMOS EL NUMERO DE DIGITOS
        int numerodig = ndigitos(n);

        //? calculamos los últimos dígitos a eliminar
        int elimn = numerodig/2;

        //? sacamos la potencia para eliminar los últimos dígitos
        for(int i = 0; i < elimn ;i++){
            potencia *= 10;
        }

        //? eliminamos los últimos dígitos
        int nprim = n / potencia;

        //* SACAMOS LOS DÍGITOS CENTRALES DE CADA NÚMERO
        int centr = nprim %10;

        return centr;
}

int main(){

    //*DECLARACIÓN DE VARIABLES
    int n, ultimo_num_centr = 0;
    bool winA = false, winB = false, fin = false;

    cin >> n;
    int numeros = 2*n;

    //* RECORRER LA SECUENCIA DE DATOS

        for(int k = 0; (k < numeros) and (not fin); k++){

            long long nA, nB;

            cin >> nA >> nB;

            //*TURNO DE ANNA (puede perder por dar un numero con digitos pares o porque su numero no tenga el mismo digito central que el anterior en cualquier turno posterior al primero)
            int centrA = digito_central(nA);

            if(ndigitos(nA)%2 == 0){
                winB = true;
                fin = true;
            } else if(k > 1 and centrA != ultimo_num_centr){
                winB = true;
                fin = true;
            }

            if((not winB and not fin)){
                ultimo_num_centr = centrA;
            }

            //*TURNO DE BERNAT (puede perder por dar un numero con digitos pares o porque su numero no tenga el mismo digito central que el anterior)
            int centrB = digito_central(nB);

            if(ndigitos(nB)%2 == 0 and not fin){
                winA = true;
                fin = true;
            } else if(centrB != ultimo_num_centr and not fin){
                winA = true;
                fin = true;
            }

            if((not winA and not fin)){
                ultimo_num_centr = centrB;
            }
        }
    
        //*COMPROVACIÓN DE QUIEN HA GANADO
        if(winA){
            cout << 'A' << endl;
        } else if (winB){
            cout << 'B' << endl;
        } else{
            cout << '=' << endl;
        }
}