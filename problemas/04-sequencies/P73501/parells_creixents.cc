#include <iostream>
using namespace std;

int main(){
    int n;

    cin >> n;

    for(int i = 0; i < n; i++){
        int count = 0, prev, sig;

        cin >> prev;


        if(prev != 0){
            while(cin >> sig and sig != 0){
                if(sig > prev){
                    count++;
                }
                prev = sig;
            }
            cout << count << endl;
        } else{
            cout << 0 << endl;
        }

    }
}