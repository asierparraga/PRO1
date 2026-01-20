// Ordena Cremallera
// https://jutge.org/problems/Y28306_ca
// Y28306_ca:std:no_main:P1++
// Created on 1/11/2026, 7:18:44 PM by Asier Párraga Vicente

#include <cassert>
#include <iostream>
#include <vector>
using namespace std;


void fusiona(vector<double>&v, int izq, int der, int pos){
	int n = der - izq + 1;
	vector<double> aux(n);

	int i = izq, j = pos+1, k = 0;

	while(i <= pos && j <= der){
		if(v[i] <= v[j]){
			aux[k] = v[i];
			i++;
		}
		else{
			aux[k] = v[j];
			j++;
		}
		k++;
	}
	while(i <= pos){
		aux[k] = v[i];
		k++;
		i++;
	}
	while(j <= der){
		aux[k] = v[j];
		k++;
		j++;
	}

	for(int l = 0; l < n; l++) v[izq + l] = aux[l];
}

void merge_sort(vector<double>& v, int izq, int der){
	if(izq < der){
		int pos = (izq+der)/2;
		merge_sort(v, izq, pos);
		merge_sort(v, pos+1, der);
		fusiona(v, izq, der, pos);
	}
}

/**
 * @brief Ordena un vector "cremallera" format per elements entrellaçats, retornant
 * el vector resultat.
 *
 * @returns Un vector amb els elements de v ordenats de menor a major.
 *
 * @pre v = {x_1, y_1, x_2, y_2, ..., x_n, y_n}, n > 0.
 *      x_i < x_{i+1}, y_i < y_{i+1}, ∀i.
 */
vector<double> ordena_cremallera(const vector<double>& v){
	vector<double> aux =v; //como es una constante, creamos una variable auxiliar

	merge_sort(aux, 0, v.size()-1);

	return aux;
}

// vector<double> llegeix_vector(int n) {
// 	vector<double> v(n);
// 	for (int i = 0; i < n; i++) {
// 		cin >> v[i];
// 	}
// 	return v;
// }

// int main() {
// 	std::ios_base::sync_with_stdio(false);

// 	int n;
// 	while (cin >> n) {
// 		vector<double> cremallera = llegeix_vector(n);
// 		vector<double> resultat;
// 		resultat = ordena_cremallera(cremallera);
// 		for (int i = 0; i < int(resultat.size()); i++) {
// 			cout << resultat[i] << ' ';
// 		}
// 		cout << endl;
// 	}
// 	return 0;
// }