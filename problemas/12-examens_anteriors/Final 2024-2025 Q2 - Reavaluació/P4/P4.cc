#include <iostream>
#include <vector>
using namespace std;


struct LLamada
{
    int telef, dif;
    vector<int> horas;
    bool ja_impres; //booleano que sirve para no volver a sacar el telefono cada vez que se cumplan las condiciones al recorrer el vector
};

//pre: x es un telefono diferente de 0, v es un vector de llamadas no vacio, e y d son los indices de los extremos del vector, dentro de los rangos de busqueda posibles
//post: devuelve el indice en el que se encuentra x en v y si x no está en él, devuelve -1
int binary_search(int x, const vector<LLamada>&v, int e, int d){
    int pos;
    bool found = false;

    while(e <= d && !found){
        pos = (e+d)/2;
        if(x < v[pos].telef) d = pos-1;
        else if(x > v[pos].telef) e = pos+1;
        else found = true;
    }

    if(found) return pos;
    else return -1;
}


//pre: n natural > 0
//post: devuelve un vector de llamadas de tamaño n con todos sus valores inicializados
vector<LLamada> read_calls(int n){
    vector<LLamada>v(n);
    for(int i = 0; i < n; i++){
        cin >> v[i].telef;
        v[i].dif = 0;
        v[i].ja_impres = false;
        v[i].horas = vector<int>(24,false);
    }
    return v;
}

int main(){
    int n;
    cin >> n;

    vector<LLamada> v = read_calls(n);

    int telef, hour, min;
    char p;

    while(cin >> telef >> hour >> p >> min){
        int indice = binary_search(telef, v, 0, v.size()-1); //buscamos el telefono al que llaman

        if(indice != -1 && !v[indice].ja_impres){ //si se encuentra y no ha sido impreso:
            v[indice].horas[hour]++; //aumentamos el contador de las llamadas en 'hour'

            if(v[indice].horas[hour] == 3){ //si le han llamado justo 3 veces en esa `hour`_
                v[indice].dif++; //aumentamos el contador de horas dif

                if(v[indice].dif == 4){ //si este llega a 4
                    cout << v[indice].telef << endl; //saco el telefono
                    v[indice].ja_impres = true; //ya lo he impreso
                }
            }
        }
    }
}