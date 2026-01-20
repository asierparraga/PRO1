// Elements comuns
// https://jutge.org/problems/P12675_ca
// P12675_ca:std:no_main:G++17
// Created on 12/22/2025, 3:35:46 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;


int elements_comuns(const vector<int>& X, const vector<int>& Y){
    int x = X.size(), y = Y.size(), i = 0, j = 0, counter = 0;
    while(i < x && j < y){
        if(X[i] < Y[j]){
            i++;
            //!WA
            // if(X[i] == Y[j]){
            //     counter++;
            // }
        }
        else if(X[i] > Y[j]){
            j++;
            //!WA
            // if(X[i] == Y[j]){
            //     counter++;
            // }
        }
        else{
            counter++;
            i++;
            j++;
        }
    }
    return counter;
}

int main()
{
    int n, m;
    while (cin >> m >> n) {

        vector<int> X(m);
        for (int i = 0; i < m; ++i)
            cin >> X[i];

        vector<int> Y(n);
        for (int i = 0; i < n; ++i)
            cin >> Y[i];

        cout << elements_comuns(X, Y) << endl;
    }
    return 0;
}
