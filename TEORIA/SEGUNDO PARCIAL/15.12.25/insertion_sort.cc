/*
Hacemos inserción a la par que desplazarnos para así ir ordenando, a medida que recorremos el vector, de menor a mayor
*/

//? P.EJ:
/*
    sea v --> 83 23 28 21 76 36

    iteracion 1:
        v --> 23 28 83 21 76 36

    ''''' 2:
        v--> 21 23 28 83 76 36
    ''''' 3:
        v--> 21 23 28 76 83 36
    ''''' 4:
        v--> 21 23 28 36 76 83
*/

#include <iostream>
#include <vector>
using namespace std;

vector<int> leer_vector(int n){
    vector<int> v;
    for(int i = 0; i < n; i++){
        cin >> v[i];
    }
    return v;
}


int main(){
    int n;
    cin >> n;

    vector<int> v = leer_vector(n);

    for(int i = 1; i < n; i++){
        int x = v[i];
        int j = i;

        while(j > 0 && v[j-1] > x){

            v[j] = v[j-1];

            j--;
        }

        v[j] = x;

    }
}