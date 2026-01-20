#include <iostream>
using namespace std;

int main(){
    int n, m;

    cin >> n;

    for(int i = 0; i < n; i++){
        cin >> m;

        if(m <= 1){
            cout << m << " no es primer" << endl;

        } else{
            bool primo = true;
            for(int j = 2; j*j <= m and primo; j++){
                if(m % j == 0){
                    primo = false;
                }
            }
            if(primo){
                cout << m << " es primer" << endl;
            } else{
                cout << m << " no es primer" << endl;
            }
        }
    }
}