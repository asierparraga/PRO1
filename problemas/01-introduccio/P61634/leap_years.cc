
#include <iostream>
using namespace std;

int main(){

    int n;
    cin >> n;
    
    if (n >= 1800 and n <= 9999){
        if(n == 1800 or n == 1900){
            cout << "NO" << endl;
        } else if((n%4 == 0 and n%100 != 0) or ( n%400 == 0)){
            cout << "YES" << endl;
        } else{
            cout << "NO" << endl;
        }
    } 
}