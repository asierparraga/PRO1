#include <iostream>
using namespace std;

int main(){
    int x,y,aux;
    cin >> x >> y;


    if(x < y){
        aux = x;

        while(aux < y){
        cout << aux++ << ',';
        }

        cout << y << endl;

    }else if(x > y){
        cout << endl;
    } else if(x == y){
        cout << x << endl;
    }

}