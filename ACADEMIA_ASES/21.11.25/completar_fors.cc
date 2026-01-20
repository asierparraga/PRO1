#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n;

    while(cin >> n){
        vector <int> v(n);
        int suma = 0;

        for(int j = 0; j < n;j++){ //LEER EL VECTOR Y SUMARLO
            cin >> v[j];
            suma += v[j];
        }

        for(int i = 0;i < n; i++){ //SACAMOS EL VECTOR POR PANTALLA
            cout << v[i] << ' ';
        }
        cout << suma << endl;
    }
}