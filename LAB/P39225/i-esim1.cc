#include <iostream>
using namespace std;

int main(){
    int n, a;
    cin >> n;

    for(int i = 1; i <= n; i++){
        cin >> a;
        if(i == n){
                cout << "At the position " << n << " there is a(n) " << a << '.' << endl;
        }
    }
}