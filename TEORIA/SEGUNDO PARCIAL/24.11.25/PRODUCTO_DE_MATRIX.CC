#include <iostream>
#include <vector>
using namespace std;

//* sean mat1 y mat2 de matrices de (m1 x n1) y (m2 x n2) respectivamente
//! SE PUEDE HACER EL PRODUCTO <==> n1 == m2
//! EL PRODUCTO DA COMO RESULTADO UNA MATRIZ m1 x n2

/*
    Para multiplicar matrices se hace:
        -Primer elemento (primera fila)= suma del producto de la primera fila de mat1 por la primera columna de mat2
        - Segundo elemento (primera fila)= suma del producto de la primera fila de mat1 por la segunda columna de mat2
        - ...
        - Primer elemento (segunda fila) = suma del producto de la segunda fila de mat1 por la primera columna de mat2
*/

int escalar_product(const Matrix& mat_a, const Matrix& mat_b, int i, int j){
    int n = mat_a[0].size();
    int res = 0;

    for(int index = 0; index < n; ++index) res += (mat_a[i][index]*mat_b[index][j]);

    return res;
}


Matrix producto(const Matrix& mat_a, const Matrix& mat_b){
    int m = mat_a.size();
    int n = mat_b[0].size();
    Matriz mat_prod(m, Fila(n));

    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            mat_prod[i][j] = escalar_product(mat_a, mat_b, i, j);
        }
    }
    return mat_prod;
}



int main(){
    int m, k, n;
    cin >> m >> k >> n;
    Matrix mat_a = leer_mat(m, k);
    Matrix mat_b = leer_mat(k,n);
    Matrix mat_prod = producto(mat_a, mat_b);
    
    cout << endl;
    escribir_mat(mat_prod); //! FUNCIÓN A CREAR QUE ESCRIBA LA MATRIZ

}