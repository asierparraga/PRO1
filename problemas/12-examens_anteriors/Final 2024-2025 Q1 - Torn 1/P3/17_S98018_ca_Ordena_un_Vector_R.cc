// Ordena un Vector R
// https://jutge.org/problems/S98018_ca
// S98018_ca:std:no_main:P1++
// Created on 1/12/2026, 11:00:03 AM by Asier Párraga Vicente


#include <iostream>
#include <vector>
#include <sstream>
using namespace std;

// void escriu_vector(const vector<int>& v) {
// 	for (int i = 0; i < int(v.size()); i++) {
// 		cout << v[i] << " ";
// 	}
// 	cout << endl;
// 	return;
// }

// /**
//  * Llegeix un vector d'enters de forma més ràpida
//  */
// vector<int> llegeix_vector(int tamany) {
// 	string buit, linia;

// 	// Consumeix el '\n' de després del tamany
// 	getline(cin, buit);

// 	// Un sol vector està en una línia de text,
// 	// per tant aquesta instrucció omple la memòria de cop
// 	getline(cin, linia);

// 	// Llegirem d'aquest buffer directament (sense tocar el disc)
// 	istringstream iss(linia);

// 	vector<int> v(tamany);
// 	for (int i = 0; i < tamany; ++i) {
// 		iss >> v[i];
// 	}

// 	return v;
// }


void ordena_i (vector<int>&v, int esq, int der){
	while(esq < der){
		int aux = v[esq];
		v[esq] = v[der];
		v[der] = aux;
		
		esq++;
		der--;
	}
}


void ordena(vector<int>&v, int pos){
	int n = v.size();
	ordena_i(v, pos, n-1);
	ordena_i(v, 0, pos-1);
	ordena_i(v,0,n-1);
}

// /*
//  * PRE:  v és un vector R, i pos és la posició de y_1 a v.
//  * POST: v està ordenat.
//  */
// void ordena(vector<int>& v, int pos){
// 	int i = 0, k = pos;
// 	bool orden = false;

// 	while(!orden){
// 		if(v[i] < v[k-1] && i != k){
// 			swap(v[i], v[k-1]);
// 			i++;
// 			k--;
// 		} else{
// 			orden = true;
// 		}
// 	}

// 	orden = false;
// 	i = pos;
// 	k = v.size()-1;

// 	while(!orden){
// 		if(v[i] < v[k] && i != k){
// 			swap(v[i],v[k]);
// 			i++;
// 			k--;
// 		}
// 		else{
// 			orden = true;
// 		}
// 	}
	
// 	orden = false;
// 	i = 0;
// 	k = v.size()-1;

// 	while(!orden){
// 		if(v[i] > v[k] && i != k){
// 			swap(v[i],v[k]);
// 			i++;
// 			k--;
// 		}
// 		else{
// 			orden = true;
// 		}
// 	}

// }

// int main() {
// 	int n;

// 	while (cin >> n) { /* n >= 3 */
// 		vector<int> v = llegeix_vector(n);

// 		int pos;
// 		cin >> pos; /* posició de y_1 */
// 		ordena(v, pos);

// 		escriu_vector(v);
// 	}

// 	return 0;
// };
