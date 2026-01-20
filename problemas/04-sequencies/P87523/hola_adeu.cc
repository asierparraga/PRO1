#include <iostream>
using namespace std;

int main(){
    char c, c1 = ' ', c2 = ' ', c3 = ' ', c4 = ' ';
    bool found = false;

    while(cin >> c and c != '.'){

        c1 = c2;
        c2 = c3;
        c3 = c4;
        c4 = c;


        if((c1 == 'h') and (c2 == 'o') and (c3 == 'l')and (c4 == 'a')){
            found = true;
        }
    }

    if(found) cout << "hola" << endl;
    else cout << "adeu" << endl;
}