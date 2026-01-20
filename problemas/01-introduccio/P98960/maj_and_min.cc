#include <iostream>
using namespace std;

int main(){
    char c;
    cin >> c;

    char out = c;

    if(c >= 'A' and c <= 'Z'){
        out = c + ('a' - 'A');
    } else if (c >= 'a' and c <= 'z'){
        out = c - ('a' - 'A');
    }

    cout << out << endl;

}