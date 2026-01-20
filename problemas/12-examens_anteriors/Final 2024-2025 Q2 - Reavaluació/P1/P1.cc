
#include <iostream>
#include <vector>
using namespace std;

typedef vector<vector<int>> Matriu;
typedef vector<vector<bool>> Mask;

typedef vector<vector<int>> Matrix;

/* 
 * A i B són dues matrius de les mateixes dimensions.
 * A i B són matrius d'enters i els valors que hi ha
 * a totes dues matrius és entre 0 i 99 (tots dos inclosos).
 * Torna true si i només si la matriu B és una 
 * permutació de la matriu A.
 */
bool permutacio(const Matriu& A, const Matriu& B){
	int n = A.size(), m = A[0].size();
	vector<int> frec(100,0); //vector que cuenta las frecuencias de los numeros de A y luego los compara con los de B

	bool perm = true;

	//aumentamos la frecuencia de cada A[i][j]
	for(int i = 0; i < n; i++){
		for(int j = 0; j < m; j++){
			frec[A[i][j]]++;
		}
	}

	//una vez aumentadas las frecuencias, las disminuimos con los elemento de B[i][j] sea cual sea el valor de ese elemento

	for(int i = 0; i < n; i++){
		for(int j = 0; j < m; j++){
			frec[B[i][j]]--;
		}
	}

	//es permutada <==> cada frec[i] == 0
	int i = 0;

	while(perm && i < 100){
		if(frec[i] != 0) perm = false;
		i++;
	}

	if(perm) return true;
	else return false;
}

// bool read_matrix(Matriu& A, Matriu& B) 
// {	
// 	int rows, cols;
	
// 	if (!(cin >> rows >> cols)) {return false;}
	
// 	A = Matriu(rows, vector<int>(cols));
// 	B = Matriu(rows, vector<int>(cols));
	
// 	for (int i = 0; i < rows; i++) {
// 		for (int j = 0; j < cols; j++) {
// 			cin >> A[i][j];
// 		}
// 		for (int j = 0; j < cols; j++) {
// 			cin >> B[i][j];
// 		}
// 	}

// 	return !cin.eof();
// }

// void show_matrix(const Matriu& M) {
// 	for (int i = 0; i < int(M[i].size()); i++) {
// 		cout << M[i][0];
// 		for (int j = 1; j < int(M[i].size()); j++) {
// 			cout << ' ' << M[i][j];
// 		}
// 		cout << endl;
// 	}
// 	cout << endl;
// }

// int main() {
// 	Matriu A,B;
// 	while (read_matrix(A,B)) {
// //		show_matrix(A);
// //		show_matrix(B);

// 		cout << (permutacio(A,B)? "SI" : "NO") << endl;
// 	}
// 	return 0;
// }
