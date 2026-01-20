// Vowel Streaks
// https://jutge.org/problems/V26417_ca
// V26417_ca:std:no_main:G++17
// Created on 1/10/2026, 2:40:25 PM by Asier Párraga Vicente

#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

//pre: c es una letra minuscula cualquiera
//post: devuelve si c es una bocal o no
bool vowel(char c){
	return (c== 'a')||(c == 'e')||(c == 'i')||(c == 'o')||(c == 'u');
}

/**
 * @brief   Retorna un vector amb els nombres de repeticions de les vocals
 *          de la paraula, per ordre d'aparició.
 *
 * Exemples:
 *   vowel_streaks("eeoo") -> [2, 2]
 *   vowel_streaks("aeiou") -> [1, 1, 1, 1, 1]
 *   vowel_streaks("paraaulaaa") -> [1, 3, 1, 3]
 *   vowel_streaks("aaaabrakadaaavraaaa") -> [4, 1, 1, 3, 4]
 *
 * @returns Un vector d'enters a on cada enter v[i] és el nombre de repeticions
 *          de la vocal (i+1)-èssima.
 *
 * @pre     `word` està formada per caràcters en minúscules i pot ser una
 *          paraula no "extruida"
 */
vector<int> vowel_streaks(string word){
	int n = word.length();
	vector<int> reps; //todas podrían ser vocales

	if(vowel(word[0])) reps.push_back(1); // si empiezo con vocal ya tengo que contar
	for(int i = 1; i < n; i++){

		if(vowel(word[i])){
			if(word[i] != word[i-1]){ //si tengo una vocal y antes una letra diferente a esta
				reps.push_back(1);
			}
			else{
				int m = reps.size(); //si son la misma letra, aumento su contador (que al hacer pushback's será la última posición del vector de 'contadores')
				reps[m-1]++;
			}
		}
	}

	return reps;

}

int main() {
	string word;
	while (cin >> word) {
		vector<int> streaks = vowel_streaks(word);
		if (streaks.empty()) {
			cout << "-" << endl;
		} else {
			cout << streaks[0];
			for (int i = 1; i < int(streaks.size()); i++) {
				cout << " " << streaks[i];
			}
			cout << endl;
		}
	}
	return 0;
}
