#include <iostream>
using namespace std;

int invertir_a(int& a){
    int num_1 = a, invert_a = 0, digito;


    if(a == 0){
        return a;
    }

    while(num_1 > 0){
        digito = num_1%10;

        invert_a = invert_a*10 + digito;

        num_1 /= 10;
    }

    return invert_a;
}

int main(){
    int n;

    while(cin >> n){
        //COMPROVAR EL NUMERO DE CIFRAS DEL NÚMERO CON UN CONTADOR
        int aux = n, counter = 0, potencia = 1, resultado;

        while(aux > 0){
            aux /= 10;
            counter++;
        }

        //DEFINIMOS EL NUMERO DE DIGITOS QUE TENDRÁ CADA VALOR
        int digitos_a = counter - counter/2;


        //INTENTAMOS CALCULAR A i B
        for(int i = 0; i < digitos_a; i++){
            potencia *= 10;
        }

        int a = n / (potencia);
        int b = n - (a * potencia);

        //CALCULAMOS EL RESULTADO FINAL
        resultado = b + invertir_a(a);
        cout << n  << " -> " << resultado << endl;
    }


}

