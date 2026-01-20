// Suma el marc d'una matriu
// https://jutge.org/problems/T54397_ca
// T54397_ca:std:no_main:P1++
// Created on 12/14/2025, 2:42:13 PM by Asier Párraga Vicente


#include <iostream>
#include <vector>

using namespace std;

typedef vector< vector<int> > Matriu;

void llegeixMatriu(Matriu& m, int n)
{	/* m matriu quadrada */
	m = Matriu(n,vector<int>(n,0));	

	for (int i = 0 ; i < n ; i++)
		for (int j = 0 ; j < n ; j++)
			cin >> m[i][j];
	
	return;	
};

/*
 * PRE: m una matriu N x N i 0 <= x < N/2 + (N mod 2).
 * POST: Torna la suma dels elements del marc x d'M.
 */
int sumaMarc(const Matriu& m, int x){ //x es el marco a sumar
	int n = m.size(), sum = 0, fin = n - 1 - x;

	if(x == fin){ // matriz de 1 elemento
		return m[x][x];
	}


	for(int j = x; j <= fin; j++){ //suma fila superior
		sum += m[x][j];
	}

	for(int j = x; j <= fin; j++){ // suma fila inferior
		sum += m[fin][j];
	}

	for(int i = x + 1; i < fin; i++){ // suma de columnas excluyente de esquinas
		sum += m[i][x]; // izq
		sum += m[i][fin];// der
	}

	return sum;
}

int main()
{
	int n = 0;
		
	cin >> n;
	Matriu m;
	llegeixMatriu(m,n);

	int x;
	while (cin >> x)
	{
		int s = sumaMarc(m,x);
		cout << "El marc " << x << " suma " << s << endl;
	}

	return 0;
}

