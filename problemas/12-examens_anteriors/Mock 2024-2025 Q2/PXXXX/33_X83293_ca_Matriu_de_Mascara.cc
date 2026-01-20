// Matriu de Màscara
// https://jutge.org/problems/X83293_ca
// X83293_ca:std:no_main:G++17
// Created on 1/10/2026, 4:41:30 PM by Asier Párraga Vicente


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
	int f = M.size(), c = M[0].size();
	Matrix mat (f, vector<int>(c, 0));

	for(int i = 0; i < f; i++){
		for(int j = 0; j < c; j++){
			if(K[i][j] == false) mat[i][j] = 0;
			else mat[i][j] = M[i][j];
		}
	}

	return mat;
}