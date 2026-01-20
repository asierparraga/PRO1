#include <iostream>
using namespace std;

/**
 * pre  n >= 0
 * post retorna cert si n és bicolor, fals en cas contrari
 */
bool is_bicolor(int n){
    int mod = 0, aux1 = n%10;

    //*PRIMERA MITAD
    while((n > 0) and (aux1 == (n/10)%10)){
        n /= 10;
    }

    //!SI EL NUMERO ES IGUAL
    if(n == 0){
        return false;
    }

    mod = n;
    int aux2 = n%10;

    //*SEGUNDA MITAD
    while((mod > 0) and (aux2 == (n/10)%10)){
        mod /= 10;
    }


}


int main(){
    int x;

    cin >> x;
    
    bool resultado = is_bicolor(x);

    cout << resultado << endl;
}