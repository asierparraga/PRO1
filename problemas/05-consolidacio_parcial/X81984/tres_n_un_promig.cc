#include <iostream>
using namespace std;

int main(){
    int a,b,c;

    cin >> a >> b >> c;

    if((a == ((b+c)/2.)) or (b == ((a+c)/2.)) or (c == ((a+b)/2.))){

        cout << "YES" << endl;

    } else{
        cout << "NO" << endl;
    }
}