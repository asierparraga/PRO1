#include <iostream>
using namespace std;

int main(){
    char p;
    cin >> p;
    bool found = false;


    while(!found and p != '.'){
        if (p == 'a'){
            found = true;
        } cin >> p ;
    }
        if(found){
            cout << "yes" << endl;
        } else{
            cout << "no" << endl;
        }

}