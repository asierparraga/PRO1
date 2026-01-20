// Vector E
// https://jutge.org/problems/U94440_ca
// U94440_ca:std:no_main:P1++
// Created on 1/11/2026, 8:19:31 PM by Asier Párraga Vicente

#include <cassert>
#include <sstream>
#include <iostream>
#include <vector>
using namespace std;


int absolute (int a){
	if(a < 0) return -a;
	return a;
}

/**
 * @brief Donat un vector esglaó, busca la posició de 
 * l'element just passat l'esglaó (la primera 'y').
 * 
 * @pre v = [x, ...(n)..., x, x, y, ...(m)..., y, y]
 *      amb n, m >= 1, 'x' diferent de 'y', i enters.
 * 
 * @returns La posició de la primera 'y'.
 */
//!VERSION 1 ERRONEA
// int busca_esglao(const vector<int>& v){
// 	bool found = false;
// 	int i = 1, fin = v.size();

// 	while((i<fin && !found)){

// 		if(v[i-1] >= v[i]) i++;

// 		else if((v[i-1] < v[i]) || v[i] < 0){
// 			found = true;
// 		}
// 	}

// 	return i;
// }

int busca_esglao(const vector<int>&v){
	int n = v.size(), y = n, izq = 0, der = n-1, x =v[0];

	while(izq <= der){
		int med = (izq + der)/2;

		if(v[med] == x) izq = med +1; //si el del medio es una x, cogemos la mitad derecha como nueva franja de busqueda

		else{ // si no, es que debemos buscar en la franja izquierda
			y = med;
			der = med -1;
		}
	}

	return y;
}

// vector<int> llegeix_vector(int n) {
// 	vector<int> v(n);
// 	for (int i = 0; i < n; i++) {
// 		cin >> v[i];
// 	}
// 	return v;
// }

// int main() {
// 	std::ios_base::sync_with_stdio(false);

// 	int n;
// 	while (cin >> n) {
// 		vector<int> v = llegeix_vector(n);

// 		int pos;
// 		for (int i = 0; i < 2000; i++) {
// 			// Temps ⨉ 2000 perquè es noti més al Jutge
// 			pos = busca_esglao(v);
// 		}
// 		cout << pos << endl;
// 	}
// 	return 0;
// }