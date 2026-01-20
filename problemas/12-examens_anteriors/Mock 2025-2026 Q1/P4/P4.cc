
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

void fusiona(vector<Casa>&v, int e, int d, int m){
	int n = d-e+1, i = e, j = m+1, k = 0;
	
	vector<Casa> aux(n);

	while(i <= m && j <= d){
		if(v[i].pos <= v[j].pos){
			aux[k] = v[i];
			i++;
		} else{
			aux[k] = v[j];
			j++;
		}
		k++;
	}
	while(i <= m){
		aux[k] = v[i];
		i++;
		k++;
	}
	while(j <= d){
		aux[k] = v[j];
		j++;
		k++;
	}

	for(int l = 0; l < n; l++) v[e+l] = aux[l];

}

void merge_sort(vector<Casa>& v, int e, int d){
	if(e < d){
		int m = (d+e)/2;
		merge_sort(v, e, m);
		merge_sort(v, m+1, d);
		fusiona(v, e, d, m);
	}
}

/*
 * Detecta els pobles en una seqüència de cases.
 *
 * @pre  Les cases estan ordenades per nom.
 * @post Els pobles estan ordenats per posició.
 */
vector<Poble> detecta_pobles(vector<Casa>& cases){
	//ordenamos las casas por posicion
	int n = cases.size();
	merge_sort(cases, 0, cases.size()-1);

	vector<Poble> pueblos;

	int i = 0;

	while(i < n){
		int j = i+1;

		while((j < n) && ( cases[j].pos - cases[j-1].pos < 3)){
			j++;
		}

		int num_house = j-i;

		if(num_house >= 2){
			Poble pueblo;
			pueblo.inici = cases[i].pos;
			pueblo.fi = cases[j-1].pos;
			pueblo.num_cases = num_house;

			pueblos.push_back(pueblo);
		}

		i = j;
	}

	return pueblos;
}

// void llegeix(vector<Casa>& cases, int n) {
// 	for (int i = 0; i < n; i++) {
// 		cin >> cases[i].nom >> cases[i].pos;
// 	}
// }

// void escriu(const vector<Poble>& pobles) {
//     cout << "___" << endl;
// 	for (unsigned int i = 0; i < pobles.size(); i++) {
//         const Poble& p = pobles[i];
// 		cout << p.inici << " " << p.fi << " " << p.num_cases << endl;
// 	}
// 	cout << endl;
// }

// int main() {
// 	int n = 0;
// 	while (cin >> n) {
// 		vector<Casa> cases(n);
// 		llegeix(cases, n);
// 		vector<Poble> pobles = detecta_pobles(cases);
// 		escriu(pobles);
// 	}

// 	return 0;
// }
