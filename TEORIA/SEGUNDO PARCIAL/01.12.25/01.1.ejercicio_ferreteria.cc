#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


/*
    CONTEXTO: SE NOS PIDE QUE TENEMOS QUE HACER EL LISTADO DE GANANCIAS ANUALES DE UNA FERRETERIA LOCAL DEL PUEBLO

    INPUT: NOS VAN A DECIR EL NUMERO DE PRODUCTOS QUE HAN VENDIDO ESTE AÑO Y A CONTINUACIÓN EL CÓDIGO DE CADA UNO, CON SU PRECIO

    OUTPUT: HAY QUE DEVOLVER EL LISTADO DE PRODUCTOS, POR EL INGRESO BRUTO QUE HAN GENERADO ESTOS, ORDENADOS DE MAYOR A MENOR INGRESO BRUTO (SI EL INGRESO ES EL MISMO, HABRÁ QUE PONER ANTES EL PRODUCTO QUE, POR ORDEN LEXICOGRÁFICO ESTÁ PRIMERO)
*/

struct Info{
    string prod_id;
    double ing_bruto;
};

//pre: ---
//post: v es un vector que contiene los nombres de los productos de la ferretería y su correspondiente ingreso bruto
void leer_vector(vector<Info>&v){
    int n = v.size();
    for(int i = 0; i < n; i++){
        cin >> v[i].prod_id;

        double precio;
        cin >> precio;
        int cantidad;
        cin >> cantidad;

        v[i].ing_bruto = precio * cantidad;
    }
}


//pre:--
//post: escribe el vector de Info v: primero el id del producto y luego el ingreso bruto
void escribir_vector(const vector<Info>& v){
    int n = v.size();

    for(int i = 0; i < n; i++){
        cout << v[i].prod_id << ' ' << v[i].ing_bruto << endl;
    }

}


//pre: --
//post:
bool cmp(const Info& a, const Info&b){
    if(a.ing_bruto == b.ing_bruto) return (a.prod_id < b.prod_id);
    
    return a.ing_bruto > b.ing_bruto;
}

int main(){
    int n; //numero de productos a la venta
    cin >> n;
    vector<Info> v_info(n); //vector en el que guardamos todos los productos con el ingreso bruto que ha generado el mismo

    leer_vector(v_info); //leemos el vector

    sort(v_info.begin(), v_info.end(), cmp); // ordenamos el vector des de los productos que han generado MAS ingreso bruto a los que MENOS

    escribir_vector(v_info); //escribimos el vector que hemos creado
}