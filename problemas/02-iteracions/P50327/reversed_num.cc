#include <iostream>
using namespace std;

int main(){
    int num, digito;
    cin >> num;

    int aux = num;
    int num2 = 0;
    int contadorzeros = 0;

    if(num == 0){
        cout << 0 << endl;
        return 0;
    }

    while(aux%10 == 0){
        contadorzeros++;
    
        aux /= 10;        
        
    }

    while(aux > 0){
        digito = aux%10;

        num2 = num2*10 + digito;

        aux /= 10;
    }

    for(int i = 0; i < contadorzeros; i++){
        cout << 0;
    }

    cout << num2 << endl;
}


