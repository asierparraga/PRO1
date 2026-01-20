// Cerca per Edat
// https://jutge.org/problems/S68761_ca
// S68761_ca:std:no_main:G++17
// Created on 1/13/2026, 12:09:11 PM by Asier Párraga Vicente


#include <iostream>
#include <string>
#include <vector>

using namespace std;

#ifndef PERSONA
#define PERSONA

struct Persona {
	string nom;
	int edat;
};
#endif

/* PRE:  persones és un vector de persones ordenat per edat.
   POST: torna l'índex de la primera persona amb exactament 'anys' anys, o -1 si no n'hi ha cap. */
int cerca_per_edat(const vector<Persona>& persones, int anys){
	int e = 0, d = persones.size()-1, pos = -1;

	while(e < d){
		int m = (d+e)/2;

		if(anys < persones[m].edat) d = m-1;
		else if(anys > persones[m].edat) e = m+1;
		else{
			pos = m;
			d -= 1;
		}
	}
	return pos;
}

int main() {
	int n = 0;
	cin >> n;

	vector<Persona> persones(n);

	for (int i = 0; i < n; i++) {
		cin >> persones[i].nom >> persones[i].edat;
	}

	int anys;
	while (cin >> anys) {
		int r = cerca_per_edat(persones, anys);
		cout << r << endl;
	}

	return 0;
}
