#include <iostream>
using namespace std;

int num_digit(int n){
    //* caso base: donde n solo es un digito (n = {0-9})
    if(n <= 9) return 1;

    //* caso recursivo: donde n tiene mas de un dígito
    return 1 + num_digit(n/10);
}

int main(){
    int n;
    cin >> n;

    cout << num_digit(n) << endl;
}