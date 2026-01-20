
#include <iostream>
#include <cassert>
using namespace std;

/*
 * Torna el canvi de x en monedes de 25, 5, 2 i 1 euros.
 * El canvi cal que contingui les monedes més grans possibles.
 * Només una solució recursiva.
 */

void canvi(int x){

	//cas base
	if(x == 0) cout << endl;

	if(x >= 25){
		cout << 25 << ' ';
		return canvi(x-25);
	} else if(x >=5){
		cout << 5 << ' ';
		return canvi(x-5);
	} else if(x >=2){
		cout << 2 << ' ';
		return canvi(x-2);
	} else if(x >=1){
		cout << 1 << ' ';
		return canvi(x-1);
	}

}

int main() 
{
	int N;
	while (cin >> N) {canvi(N);}
	cout << endl;

	return 0;
}
