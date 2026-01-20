#include <iostream>
using namespace std;

int main(){
    int a, b, c, d;
    cin >> a >> b >> c >> d;
    bool eq1 = false, eq2 = false;

    if((a == b) and (a == c) and (a == d)){
        eq1 = true;
    }

    if(eq1){
        if((b == c) and (b == d)){
            eq2 = true;
        }
    }

    if(eq1 and not eq2){
        cout << "YES" << endl;
    } else{
        cout << "NO" << endl;
    }

}