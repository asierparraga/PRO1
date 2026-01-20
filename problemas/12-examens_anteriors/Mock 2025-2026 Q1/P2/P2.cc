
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

int cerca(int x, const vector<Persona>&v, int e, int d){
	bool found = false;
	int m;

	while(e <= d && !found){
		m = (e+d)/2;

		if(x < v[m].edat) d = m-1;
		if(x > v[m].edat) e = m+1;
		
		if(v[m].edat == x){
			while(v[m].edat == v[m-1].edat && m > 0){
				m--;
			}
			found = true;
		}
	}

	if(found) return m;
	else return -1;
}


/* PRE:  persones és un vector de persones ordenat per edat.
   POST: torna l'índex de la primera persona amb exactament 'anys' anys, o -1 si no n'hi ha cap. */
int cerca_per_edat(const vector<Persona>& persones, int anys){

	return cerca(anys, persones, 0, persones.size() - 1);
}

// int main() {
// 	int n = 0;
// 	cin >> n;

// 	vector<Persona> persones(n);

// 	for (int i = 0; i < n; i++) {
// 		cin >> persones[i].nom >> persones[i].edat;
// 	}

// 	int anys;
// 	while (cin >> anys) {
// 		int r = cerca_per_edat(persones, anys);
// 		cout << r << endl;
// 	}

// 	return 0;
// }
