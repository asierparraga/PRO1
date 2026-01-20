// Decodificació
// https://jutge.org/problems/V77873_ca
// V77873_ca:std:no_main:P1++
// Created on 1/5/2026, 5:10:47 PM by Asier Párraga Vicente


#include <iostream>
#include <string>

using namespace std;

// PRE: n > 0 i n = d1,d2,d3,... dn i n és parell, 
//      i 65 <= d1d2 <= 90, 65 <= d3d4 <= 90, etc...
// POST: escriu pel canal de sortida (cout) la decodificació de n
void decodificacio(int n){
	if((n == 0) || (n < 65)) return;

	decodificacio(n/100);

	char c = n%100;
	cout << c;
}


int main()
{
	int n;
	while (cin >> n) 
	{
		decodificacio(n);
		cout << endl;
	}
	
	return 0;
}



