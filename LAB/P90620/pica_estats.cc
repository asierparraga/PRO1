#include <iostream>
using namespace std;

int main(){
    const int MAX = 3143;
    int valle1, valle2, pico;
    bool alto = false;

    cin >> valle1;
    cin >> pico;
    cin >> valle2;

    while(!alto and valle2 != 0){
        if (valle1 < pico and valle2 < pico) {
            if (pico > MAX) {alto = true;}
        }

        valle1 = pico;
        pico = valle2;
        cin >> valle2;
    }

    if(alto){
        cout << "SI" << endl;
    } else{
        cout << "NO" << endl;
    }
}

/*
A B C <- D
B C D


*/
