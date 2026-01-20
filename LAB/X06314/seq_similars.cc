#include <iostream>
using namespace std;

//* TRATAMIENTO DE CADA SUBSECUENCIA
void info_sequencia(int& suma, int& ultim){
    int s;
    cin >> s;

    while(s != 0){
        suma += s;
        ultim = s;
        cin >> s;
    }
}

int main(){

    /*
    DECLARACIÓN DE VARIABLES (entrada de carácteres, la suma de la primera fila, el último elemento de la primera fila, 
    el contador de secuencias parecidas, se inicializan con valores concretos para ayudar al código [las sumas y los 
    ultimos elementos al inicio son 0 ya que no pasan valores, y la similitud es 1 ya que la primera fila se parece a ella misma])
    */

    int c, suma1 = 0, ultim1 = 0, cont = 1;

    //* llamamos a la acción externa para poder realizar la comparación como se pide en el ejercicio más adelante
    info_sequencia(suma1, ultim1);

    cin >> c;
    



    //*RECORRIDO EXTERNO POR LAS DIFERTENTES ENTRADAS
    while(c != 0){

        int suma2, ultim2;


        //! PARA QUE PUEDA AÑADIR EL PRIMER ELEMENTO DE CADA FILA A LA SUMA QUE SE HARÁ MÁS ADELANTE
        suma2 = ultim2 = c;

        info_sequencia(suma2, ultim2);

        if(suma1 == suma2 and ultim1 == ultim2){
            ++cont;
        }
        cin >> c;
    }


    //? SE PUEDE HACER TAMBIÉN DE ESTA MANERA:
    /*  while (cin >> c and c != 0){
        ......
        }
    */
    cout << cont << endl;


}

