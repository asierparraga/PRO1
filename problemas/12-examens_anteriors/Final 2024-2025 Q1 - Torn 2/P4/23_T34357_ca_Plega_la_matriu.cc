// Plega la matriu
// https://jutge.org/problems/T34357_ca
// T34357_ca:std:no_main:P1++
// Created on 1/5/2026, 6:18:58 PM by Asier Párraga Vicente


#include <iostream>
#include <vector>

using namespace std;

typedef vector< vector<int> > Matriu;


/*
 * PRE: m una matriu 2N x 2N.
 * POST:r és una matriu N x N en què en cada posició
 * té la suma dels elements d'm superposats pel plegat d'm. 
 */

void plegaMatriu(const Matriu& m, Matriu& r){
	int f = m.size(), c = m[0].size(), fr = f/2, cr = c/2;

	r = Matriu(fr, vector<int>(cr, 0)); //definimos el tamaño de 'r' tal y como se puede deducir del enunciado (r es una matriu NxN en... ==> Entrada: una matriu 2N x 2N (m))

	for(int i = 0; i < fr; i++){
		for(int j = 0; j < cr; j++){
			//separamos la suma por cuadrantes ==> A,B,C,D respectivamente
			r[i][j] = m[i][j] + m[i][c-1-j] + m[f-1-i][j] + m[f-1-i][c-1-j];
		}
	}
}


void llegeixMatriu(Matriu& m, int n)
{	/* m matriu quadrada */

	m = Matriu(n,vector<int>(n,0));

	for (int i = 0 ; i < n ; i++)
		for (int j = 0 ; j < n ; j++)
			cin >> m[i][j];
	
	return;	
};

void escriuMatriu(const Matriu& m)
{
	int n = m.size();

	for (int i = 0 ; i < n ; i++)
	{
		for (int j = 0 ; j < n ; j++)
			cout << m[i][j] << " ";
	
		cout << endl;
	}
	
	cout << "--------------------------" << endl;
	
	return;
};

int main()
{
	int n = 0;
		
	while (cin >> n)
	{
		Matriu m;
		llegeixMatriu(m,n);
		
		Matriu r;
		plegaMatriu(m,r);
		escriuMatriu(r);
	}

	return 0;
}


