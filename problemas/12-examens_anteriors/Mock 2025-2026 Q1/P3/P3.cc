#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

/*
 * @pre  M és quadrada i M.size() > 0
 *       1 <= M[i][j] <= 1000
 *       Els valors d'una mateixa fila són tots diferents.
 *
 * @post Retorna `true` si i només si la matriu satisfà les
 *       següents condicions:
 *       - Totes les files són diferents.
 *       - Totes les files són permutacions entre elles.
 */
bool te_files_permutades(const vector<vector<int>>& M){
	int n = M.size();

	if(n == 1) return true;

	//verificamos que no hayan filas iguales (dado por el enunciado)
	for(int i = 0; i < n; i++){
		for(int j = 1; j < n; j++){
			if(M[i] == M[j] && i!=j) return false;
		}
	}

	//visto que las filas son diferentes, miremos si tienen los mismos numeros

	vector<int> frec(1000, 0);

	for(int i = 0; i < n; i++){ //vector con las frecuencias de los numeros que deben aparecer en el resto de filas (basandonos en la primera)
		frec[M[0][i]]++;
	}

	//revisamos que todas las filas tengan los mismos numeros (con las frecuencias)
	for(int i = 1; i < n; i++){
		for(int j = 0; j < n; j++){
			if(frec[M[i][j]] == 0) return false;
		}
	}

	//como hemos visto que todas las filas son diferentes, y estas tienen los mismos numeros, ya hemos terminado, por lo que la matriz es permutada
	return true;
}

// vector<vector<int>> llegeix_matriu(int n) {
//     vector<vector<int>> M(n, vector<int>(n));
// 	for (int i = 0; i < n; i++) {
// 		for (int j = 0; j < n; j++) {
// 			cin >> M[i][j];
// 		}
// 	}
// 	return M;
// }

// int main() {
// 	int n;
// 	while (cin >> n) {
// 		vector<vector<int>> M = llegeix_matriu(n);
// 		cout << (te_files_permutades(M) ? "yes" : "no") << endl;
// 	}
// 	return 0;
// }
