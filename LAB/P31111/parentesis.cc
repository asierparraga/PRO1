#include <iostream>
using namespace std;

int main(){
    char c;

    int counter = 0;

    while(cin >> c and counter >= 0){
        if(c == '('){
            counter++;
        } else if(c == ')'){
            counter--;
        }
    }

    if(counter == 0){
        cout << "yes" << endl;
    } else{
        cout << "no" << endl;
    }

}