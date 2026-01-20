#include <iostream>
using namespace std;

int main(){
    int n, max, numero;

    while(cin >> n){
        if(n > 0){
            cin >> numero;
            max = numero;

            for(int i = 1; i < n; i++){
                cin >> numero;
                
                if(numero > max){
                    max = numero;
                }
            }
            cout << max << endl;
        }
    }
}