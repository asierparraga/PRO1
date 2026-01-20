// Vector R
// https://jutge.org/problems/V84883_ca
// V84883_ca:std:no_main:P1++
// Created on 1/12/2026, 10:07:38 AM by Asier Párraga Vicente

#include <iomanip>
#include <iostream>
#include <sstream>
#include <vector>
using namespace std;

// int cerca(vector<int>& v, int izq, int der){ 
// 	if(izq > der) return -1;

// 	int med = (izq+der)/2;

// 	if(v[med] < v[med-1]) return med;
// 	if(v[med] > v[izq]) return cerca(v, med, der);
// 	if(v[med] < v[v.size()-1]) return cerca(v, izq, med);
// 	return med;

// }


// /*
//  * PRE:  v és un vector R. |v| >= 3
//  * POST: torna la posició de y_1 a v.
//  */
// int vectorR(const vector<int>& v){
// 	int der = v.size()-1;

// 	vector<int> aux = v;

// 	return cerca(aux, 1, der);
// }

/*
 * PRE:  v és un vector R. |v| >= 3
 * POST: torna la posició de y_1 a v.
 */
int vectorR(const vector<int>& v){
	int izq = 1, der = v.size()-1;

	while( izq <= der){
		int med = (izq + der)/2;

		if(v[med] < v[med-1]) return med;
		else if(v[med] > v[0]) izq = med+1;
		else if(v[med] < v[v.size()-1]) der = med-1;
	}
	return -1;
}

// /**
//  * Llegeix un vector d'enters de forma més ràpida
//  */
// vector<int> llegeix_vector(int tamany) {
// 	string buit, linia;

// 	// Consumeix el '\n' de després del tamany
// 	getline(cin, buit);

// 	// Un sol vector està en una línia de text,
//     // per tant aquesta instrucció omple la memòria de cop
// 	getline(cin, linia);

// 	// Llegirem d'aquest buffer directament (sense tocar el disc)
// 	istringstream iss(linia);

// 	vector<int> v(tamany);
// 	for (int i = 0; i < tamany; ++i) {
// 		iss >> v[i];
// 	}

// 	return v;
// }

// int main() {
// 	// Evita la sincronització entre la i/o de C i C++ (més velocitat)
// 	std::ios_base::sync_with_stdio(false);

// 	int tamany;

// 	while (cin >> tamany) { /* n >= 3 */
// 		vector<int> v = llegeix_vector(tamany);

// 		// Cridem la funció 1000 vegades per exagerar el temps d'execució
// 		int pos;
// 		for (int i = 0; i < 1000; i++) {
// 			pos = vectorR(v);
// 		}

// 		cout << pos << endl;
// 	}

// 	return 0;
// };
