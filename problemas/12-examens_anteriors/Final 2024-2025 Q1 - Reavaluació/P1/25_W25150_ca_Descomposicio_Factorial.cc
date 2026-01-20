// Descomposició Factorial
// https://jutge.org/problems/W25150_ca
// W25150_ca:std::P1++
// Created on 1/11/2026, 6:57:53 PM by Asier Párraga Vicente

#include <iostream>
using namespace std;

/**
 * @brief Mostra per la sortida els divisors de 'n' a partir de 'd'
 * en amunt, separats per un espai.
 *
 * @pre: d >= 2.
 */
void __descomposicio_factorial(int n, int d) {

    if(n == 1) return;

    if(n%d == 0){
        cout << d << ' ';
		return __descomposicio_factorial(n/d, d);
    }
	else{
		return __descomposicio_factorial(n, d+1);
	}

}

/**
 * @brief Mostra per la sortida els divisors de 'n', separats
 * per un espai. No canvieu aquesta funció.
 * @pre: n > 0
 */
void descomposicio_factorial(int n) {
	__descomposicio_factorial(n, 2);
}

int main() {
	int n;
	while (cin >> n) {
		cout << n << ": ";
		descomposicio_factorial(n);
		cout << endl;
	}
}