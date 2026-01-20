/*

Consider a chess board with r rows and c columns, where every square contains between 0 and 9 coins. Write a program such that, given a chess board, computes the total number of coins on it.

Input

Input begins with the number of rows r and the number of columns c. Follow r lines, each one with c characters between ‘0’ and ‘9’.

Output

Print the total number of coins on the board.
*/

#include <iostream>
using namespace std;

int main(){
    int filas, columnas;
    cin >> filas >> columnas;

    int sum = 0;

    //recorrer filas
    for(int i = 1; i <= filas; ++i){
        //recorrer columnas
        for(int j = 1; j <= columnas; ++j){
            char c;
            cin >> c;
            sum = sum + (c - '0');
        }
    }
    cout << sum << endl;
}