#include <iostream>
using namespace std;

int main(){
    /*
    SI EL DIA ES MAYOR A 31 NO ES VALIDO (EN FEBRERO MAYOR A 28 ó 29)
        Para saber si un año es bisiesto, divídelo entre 4: si el resultado es entero, es bisiesto. Sin embargo, si es divisible por 100 pero no por 400, entonces no es bisiesto
    SI EL MES ES MAYOR A 12 NO ES VALIDO
    SI EL AÑO ESTÁ FUERA DE 1800 Y 9999 NO ES VALIDO
    */
    int dia, mes, year;


    while(cin >> dia >> mes >> year){
        if(dia > 31 or mes > 12 or year < 1800 or year > 9999 or dia <= 0 or mes <= 0 or year <= 0){

            cout << "Data Incorrecta" << endl;

        }else if((mes == 2 or mes == 4 or mes == 6 or mes == 9 or mes == 11) and dia == 31){

            cout << "Data Incorrecta" << endl;

        } else if (mes == 2){

            if(dia > 29){

                cout << "Data Incorrecta" << endl;

            } else if (dia == 29){
                if((year%4 == 0 and year%100 != 0) or ( year%400 == 0)){

                cout << "Data Correcta" << endl;

                } else{
                    cout << "Data Incorrecta" << endl;
                }  
            } else{
                cout << "Data Correcta" << endl;
            }
        } else{
            cout << "Data Correcta" << endl;
        }
    }
}

