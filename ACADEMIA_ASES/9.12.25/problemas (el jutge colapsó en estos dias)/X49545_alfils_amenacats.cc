/*
Escriviu un programa que trobi amenaces entre peces d’escacs en un
tauler n× n donat, que només conté alfils.
L’entrada consisteix en un enter n>0 seguit d’una matriu n × n de caràcters en la que
’o’ indica una casella lliure, i ’B’ una casella ocupada per un alfil.
Per exemple, al tauler següent, existeix una amenaça entre l’alfil de la primera fila i
el de la tercera, i una altra amenaça entre el de la primera fila i el de la quarta. No hi
ha més amenaces en aquest tauler
*/

#include <iostream>
#include <vector>
using namespace std;
typedef vector<char> Row;
typedef vector<Row> Board;

Board read_board(int n) {
    Board b(n, Row(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> b[i][j];
        }
    }
    return b;
}

void write_menace(int i1, int j1, int i2, int j2) {
cout << "(" << i1 << "," << j1 << ") <--> (" << i2 <<
"," << j2 << ")" <<endl;
}


void find_menaces(const Board & b, int ib, int jb) {
    int n = b.size();
    
    //vamos a recorrer, con 2 for's diferentes, cada diagonal inferior del alfil, para así encontrar posibles amenazas y no duplicarlas (si encontrasemos una amenaza hacia abajo, al analizar el de abajo encontraríamos una arriba = doble de salida de amenaza)

    //usaremos bool's para así no repetir ninguna vez los for's, en el caso de haber encontrado amenazas en la respectiva diagonal
    bool diagderinf = false, diagizqinf = false;

    //*diagonal inferior derecha
    for(int i = 1; (i < n) && !(diagderinf) && ((ib + i) < n) && ((jb + i) < n); i++){ // i = 1, ya que analizamos a partir de la siguiente posicion en el tablero y mas condiciones para no salirnos de los límites del tablero
        int iam = ib + i, jam = jb + i; //coordenadas del posible alfil que amenaza al nuestro

        if(b[iam][jam] == 'B'){
            write_menace(ib, jb, iam, jam);
            diagderinf = true;
        }

    }

    //*diagonal inferior izquierda
    for(int i = 1; i < n && !(diagizqinf) && ((ib + i) < n) && ((jb - i) >= 0 ); i++){
        int iam = ib + i, jam = jb - i;

        if(b[iam][jam] == 'B'){
            write_menace(ib, jb, iam, jam);
            diagizqinf = true;
        }

    }

}

void check_board(const Board& b) {
    int n = b.size();

    for(int i = 0; i < n; i++){ //recorremos el tablero
        for(int j = 0; j < n; j++){
            if(b[i][j] == 'B') find_menaces(b, i, j); // encontramos un alfil, vamos a analizar sus posibles amenazas

        }
    }
}

int main() {
    int n;
    int bn = 1;
    
    while (cin >> n) {
        Board b = read_board(n);
        cout << "board num " << bn << endl;
        ++bn;
        check_board(b);
        cout << "----------------" << endl;
    }
}