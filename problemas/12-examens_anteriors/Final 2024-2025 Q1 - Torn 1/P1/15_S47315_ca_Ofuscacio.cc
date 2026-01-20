// Ofuscació
// https://jutge.org/problems/S47315_ca
// S47315_ca:std:no_main:P1++
// Created on 1/12/2026, 9:29:03 AM by Asier Párraga Vicente


#include <iostream>
#include <string>

using namespace std;

/* 
 * PRE: s.size() > 0 i 0 <= n <= 20 i tot caràcter d's és entre 'A' i 'F'.
 * POST: l'ofuscació de s respecte a n
 */
// void ofuscacio(int n,string s){
// 	if(s.length() == 1) cout << s[s.length()-1] + n;

// 	else{
// 		s[s.length()-1] + n;

// 		s.pop_back();

// 		ofuscacio(n, s);
// 	}
// }

void ofuscacio(int n,string s){
	if(s.length() == 0) return;

	char c = (s[s.length()-1] - 'A' + n) + 'A';
	//obtenemos el numero de la letra (-'A'), la desplazo numericamente n veces (+n) y obtengo la nueva letra (+'A')

	s.pop_back(); //elimino la ultima letra (como si fuese n/10)

	ofuscacio(n, s); //llamada recursiva

	cout << c; //saco el carácter que hemos cambiado (la s no, pk no la hemos cambiado)
}


int main()
{
	int n;
	string s;
	while (cin >> n >> s) 
	{
		ofuscacio(n,s);
		cout << endl;
	}
	
	return 0;
}
