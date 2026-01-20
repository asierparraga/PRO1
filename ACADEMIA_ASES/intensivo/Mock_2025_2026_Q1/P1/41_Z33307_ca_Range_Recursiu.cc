// Range (Recursiu)
// https://jutge.org/problems/Z33307_ca
// Z33307_ca:std:no_main:G++17
// Created on 1/13/2026, 12:02:02 PM by Asier Párraga Vicente


#include <iostream>
using namespace std;

/* Imprimeix per pantalla tots els enters des de end fins a start
    (ambdós inclosos), de major a menor, separats per un sol espai.
   Precondició: start > 0, end > 0, start <= end. */

void range(int start, int end){
	if(start == end) cout << end;
	else{
		cout << end << ' ';
		range(start, end-1);
	}
	
}

int main() {
	int start, end;
	while (cin >> start >> end) {
		range(start, end);
		cout << endl;
	}

	return 0;
}
