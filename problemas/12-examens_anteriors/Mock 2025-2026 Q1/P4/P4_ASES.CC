// Cases i Pobles
// https://jutge.org/problems/S71653_ca
// S71653_ca:std:no_main:G++17
// Created on 1/13/2026, 1:03:50 PM by Asier Párraga Vicente


#include <iostream>
#include <string>
#include <vector>

using namespace std;

#ifndef TIPUS
#define TIPUS

struct Casa {
	string nom;
	int pos;
};

struct Poble {
	int inici, fi;
	int num_cases;
};

#endif

//todo: MERGE SORT

/*
 * Detecta els pobles en una seqüència de cases.
 *
 * @pre  Les cases estan ordenades per nom.
 * @post Els pobles estan ordenats per posició.
 */
vector<Poble> detecta_pobles(vector<Casa>& cases){
    vector<Poble> resultat;

    if(cases.size() == 0) return resultat;

    merge_sort(cases, 0, cases.size()-1); //casas ordenadas de menos a mas distancia

    int ini_act = cases[0].pos;
    int fi_act = cases[0].pos;
    int counter = 1; // contador de casas del pueblo

    for(int i = 1; i < cases.size()-1; i++){

        int dist = cases[i].pos - cases[i-1].pos;

        if(dist < 3){
            fi_act = cases[i].pos;
            counter++;
        } else{
            if(counter >= 2){
                Poble p;
                p.inici = ini_act;
                p.fi = fi_act;
                p.num_cases = counter;

                resultat.push_back(p);
            }

            ini_act = cases[i].pos;
            fi_act = cases[i].pos;
            counter = 1;
        }
    }

}

void llegeix(vector<Casa>& cases, int n) {
	for (int i = 0; i < n; i++) {
		cin >> cases[i].nom >> cases[i].pos;
	}
}

void escriu(const vector<Poble>& pobles) {
    cout << "___" << endl;
	for (unsigned int i = 0; i < pobles.size(); i++) {
        const Poble& p = pobles[i];
		cout << p.inici << " " << p.fi << " " << p.num_cases << endl;
	}
	cout << endl;
}

int main() {
	int n = 0;
	while (cin >> n) {
		vector<Casa> cases(n);
		llegeix(cases, n);
		vector<Poble> pobles = detecta_pobles(cases);
		escriu(pobles);
	}

	return 0;
}
