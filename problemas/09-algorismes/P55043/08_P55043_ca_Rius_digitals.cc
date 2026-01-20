// Rius digitals
// https://jutge.org/problems/P55043_ca
// P55043_ca:std:no_main:G++17
// Created on 1/11/2026, 10:06:28 AM by Asier Párraga Vicente

#include <iostream>
using namespace std;

int sum_d(int n){
    if(n <= 9) return n;
    return n%10 + sum_d(n/10);
}

int trobada_de_rius(int n){
    int r1 = 1, r3 = 3, r9 = 9;

    //que los rios alcancen inicialmente a n ( si empezamos con una n muy grande)
    while(r1 < n) r1 += sum_d(r1);
    while(r3 < n) r3 += sum_d(r3);
    while(r9 < n) r9 += sum_d(r9);

    if(n == r1 || n == r3 || n == r9) return n;

    while(n != r1 && n != r3 && n != r9){
        n += sum_d(n);
        
        while(r1 < n) r1 += sum_d(r1);
        if(r1 == n) return n;

        while(r3 < n) r3 += sum_d(r3);
        if(r3 == n) return n;

        while(r9 < n) r9 += sum_d(r9);
        if(r9 == n) return n;
    }

}

int main()
{
    int n;
    while (cin >> n) {
        cout << n << " " << trobada_de_rius(n) << endl;
    }

    return 0;
}
