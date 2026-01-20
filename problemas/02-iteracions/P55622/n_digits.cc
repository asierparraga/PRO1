#include <iostream>
using namespace std;

int main(){
    int n;

    cin >> n;

    int aux = n;
    int counter = 0;

    while(aux > 0){

        aux /= 10;

        counter++;

    }

    if(n == 0){
        counter = 1;
    }

    cout << "El nombre de digits de " << n << " es " << counter << '.' << endl;
}