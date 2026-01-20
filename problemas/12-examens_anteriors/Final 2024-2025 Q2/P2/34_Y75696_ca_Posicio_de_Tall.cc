// Posició de Tall
// https://jutge.org/problems/Y75696_ca
// Y75696_ca:std:no_main:G++17
// Created on 1/12/2026, 6:16:35 PM by Asier Párraga Vicente

#include <algorithm>
#include <cassert>
#include <fstream>
#include <iostream>
#include <sstream>
#include <vector>
using namespace std;

struct Participant {
	string nom;
	double punts;
};


int cerca(double x, const vector<Participant>& v, int e, int d){
	if(e > d) return e; //buscamos el de la izquierda, por lo tanto, si se cruzan los indices, hemos llegado al que queríamos

	int m = (e+d)/2;

	if(x > v[m].punts) return cerca(x, v, e, m-1); // si es mas pequeño que nuestra pg/2 debemos buscar por la izquierda
	else return cerca(x, v, m+1, d); //si es mas grande o igual, debemos buscar por la derecha (ya que los numeros son mas pequeños en esa franja, y no queremos el que sea igual, queremos el PRIMERO que sea menor)

	return e; // nuestro -1 de 'seguridad' se convierte en la e
}

/**
 * @brief Retorna la primera posició `p` des del principi del vector, 
 * tal que el participant a `p` és el primer amb menys de la meitat 
 * de la puntuació del guanyador. Es pot suposar que aquesta cerca 
 * _sempre_ tindrà exit.
 * 
 * @pre El vector `participants` està ordenat de més a menys punts.
 */
int posicio_de_tall(const vector<Participant>& participants){
	double x = participants[0].punts/2;
	return cerca(x, participants, 0, participants.size()-1);
}

// vector<Participant> llegeix_participants(int N, istream& in) {
// 	vector<Participant> participants(N);
// 	for (int i = 0; i < N; i++) {
// 		in >> participants[i].nom >> participants[i].punts;
// 	}
// 	return participants;
// }

// int main() {
// 	ios::sync_with_stdio(false);

// 	int N;
// 	while (cin >> N) {
// 		string linia;
// 		getline(cin, linia);
// 		getline(cin, linia);
// 		istringstream iss(linia);
// 		auto participants = llegeix_participants(N, iss);

// 		int pos;
// 		for (int i = 0; i < 10000; i++) {
// 			pos = posicio_de_tall(participants);
// 		}
// 		cout << pos << endl;
// 	}

// 	return 0;
// }
