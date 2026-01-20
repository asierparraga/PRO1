#include <iostream>
using namespace std;

int main(){
    char a,b,c;
    int felic = 0;
    int trist = 0;

    cin >> a >> b;

    while(cin >> c){
        if ((a == ':' and b == '-' and c == ')') or (a == '(' and b == '-' and c == ':')){
            felic++;
        }

        if ((a == ':' and b == '-' and c == '(') or (a == ')' and b == '-' and c == ':')){
            trist++;
        }

        a=b;
        b=c;
    }

    cout << felic << ' ' << trist << endl;
}