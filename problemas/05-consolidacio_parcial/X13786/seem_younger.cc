#include <iostream>
using namespace std;

int main(){
    string word, NAME;
    int N;

    while (cin >> word){
        cin >> word >> word >> NAME >> word >> word >> word >> N >> word >> word;

        N = N - (N/10);

        cout << NAME << ", you look younger. I thought you were " << N <<  " years old." << endl;
    }

}