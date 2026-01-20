#include <iostream>
using namespace std;

void bin(int x){
    if(x/2 == 0) cout << x%2;
    else{
        bin(x/2);
        cout << x%2;
    }


}

void oct(int x){
    if(x/8 == 0) cout << x%8;
    else{
        oct(x/8);
        cout << x%8;
    }

}

void hexa(int x){
    if(x == 0){
        cout << 0;
    }

    
    if(x/16 == 0){
        if(x%16 <= 9) cout << char(x%16);
        else{
            hexa(x/16);
            cout << (x%16 - 10) + 'A';
        }
    }
}


int main() {
    int n;

    while(cin >> n){
        cout << n;
        cout << " = ";
        bin(n);
        cout << ", ";
        oct(n);
        cout << ", ";
        hexa(n);
        cout << endl;
    }
}
