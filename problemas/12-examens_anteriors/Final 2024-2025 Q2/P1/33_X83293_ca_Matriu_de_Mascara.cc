// Matriu de Màscara
// https://jutge.org/problems/X83293_ca
// X83293_ca:std:no_main:G++17
// Created on 1/12/2026, 6:12:33 PM by Asier Párraga Vicente


#include <iostream>
#include <vector>
using namespace std;

typedef vector<vector<int>> Matrix;
typedef vector<vector<bool>> Mask;

/**
 * @brief Retorna una nova matriu que és `M` aplicant la
 * màscara `K`. La màscara és una matriu que té caselles de tipus
 * `bool`, i quan una casella de la màscara és `false`, cal
 * deixar la casella anàloga (mateixa fila i columna) de `M` a 0,
 * altrament no cal fer res.
 *
 * @param `K` la matriu de màscara
 * @param `M` la matriu d'interès (d'enters)
 *
 * @returns  La matriu resultat d'aplicar `K` a `M`
 */
Matrix apply_mask(const Matrix& M, const Mask& K){
	int n = M.size(), m = M[0].size();

	Matrix aux(n, vector<int>(m));

	for(int i = 0; i < n; i++){
		for(int j = 0; j < m; j++){
			aux[i][j] = M[i][j] * K[i][j];
		}
	}

	return aux;
}

// bool read_matrix_and_mask(Matrix& matrix, Mask& mask) {
// 	int rows, cols;
// 	if (!(cin >> rows >> cols)) {
// 		return false;
// 	}
// 	matrix = Matrix(rows, vector<int>(cols));
// 	mask = Mask(rows, vector<bool>(cols));
// 	for (int i = 0; i < rows; i++) {
// 		for (int j = 0; j < cols; j++) {
// 			cin >> matrix[i][j];
// 		}
// 		for (int j = 0; j < cols; j++) {
// 			int n;
// 			cin >> n;
// 			mask[i][j] = (n == 1);
// 		}
// 	}

// 	return !cin.eof();
// }

// void show_matrix(const Matrix& M) {
// 	for (int i = 0; i < int(M.size()); i++) {
// 		cout << M[i][0];
// 		for (int j = 1; j < int(M[i].size()); j++) {
// 			cout << ' ' << M[i][j];
// 		}
// 		cout << endl;
// 	}
// 	cout << endl;
// }

// int main() {
// 	Matrix matrix;
// 	Mask mask;
// 	while (read_matrix_and_mask(matrix, mask)) {
// 		show_matrix(apply_mask(matrix, mask));
// 	}
// 	return 0;
// }