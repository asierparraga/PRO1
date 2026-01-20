#include <iostream>
#include <cmath>
using namespace std;


double raiz(double a){
    return sqrt(a);
}

int cuadrado(int a){
    return pow(a,2);
}

int main(){
    cout.setf(ios::fixed);
    cout.precision(6);

    int n;

    while (cin >> n){
        cout << cuadrado(n) << ' ' <<raiz(n) << endl;
    }
}