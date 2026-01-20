#include <iostream>
using namespace std;

    struct Fraccio {
        int num, den;   // sempre estrictament positius
    };

    //pre: dos numeros enteros estrictamente positivos
    //pos: el mcd de los dos numeros introducidos
    int mcd(int a, int b){
        while(b != 0){
            int r = a%b;
            a = b;
            b = r;
        }

        return a;
    }

    //pre: dos fracciones estrictamente positivas
    //pos: la suma simplificada de estas dos fracciones
    Fraccio suma(const Fraccio& x, const Fraccio& y){

        int num = x.num * y.den + x.den * y.num;
        int den = x.den * y.den;

        int divisor = mcd(num, den);

        int new_num =  num / divisor;
        int new_den =  den / divisor;

        Fraccio new_frac;
        new_frac.num = new_num;
        new_frac.den = new_den;

        return new_frac;
        
    }

//FUNCIÓN PARA TRATAR LOS VALORES QUE VAN LLEGANDO Y SACAR POR PANTALLA EL RESULTADO PEDIDO
int main(){
    int num, den;
    char barra, simbolo;

        //INICIALIZAMOS UNAS CONDICIONES PARA QUE SE INTRODUZCAN LOS VALORES QUE SE EXIGEN, Y SI ESTOS SON INTRODUCIDOS CORRECTAMENTE, SE ASIGNAN A UNA FRACCIÓN INICIAL

        if(!(cin >> num >> barra >> den)){
            cout << "error" << endl;
        }

        Fraccio primera_frac;
            primera_frac.num = num;
            primera_frac.den = den;

        //LA SUMA HASTA EL MOMENTO HA SIDO 0
        Fraccio suma_inicial;
            suma_inicial.num = 0;
            suma_inicial.den = 1;

        //SUMAMOS LA FRACCIÓN INICIAL Y LO QUE LLEVAMOS HASTA EL MOMENTO (EL TIPO DE DATO ES UN "struct Fraccio")
            //! suma_total.num = suma(primera_frac, suma_inicial).num;
            //! suma_total.den = suma(primera_frac, suma_inicial).den;
        Fraccio suma_total = suma(primera_frac, suma_inicial);




        //PARA LEER LA SIGUIENTE FRACCION
        while(cin >> simbolo and simbolo != '='){
            
            cin >> num >> barra >> den;


            Fraccio seguent_frac;
                seguent_frac.num = num;
                seguent_frac.den = den;

            //REDEFINIMOS LA SUMA TOTAL
            //! suma_total.num = suma(suma_total, seguent_frac).num;
            //! suma_total.den =  suma(suma_total, seguent_frac).den;
            suma_total = suma(suma_total, seguent_frac);
        }

        cout << suma_total.num << '/' << suma_total.den << endl;



}


