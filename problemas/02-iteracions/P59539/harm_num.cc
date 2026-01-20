/*
Write a program that reads a number n and prints the n-th harmonic number, defined as Hn = 1/1 + 1/2 + ⋯ + 1/n.

Input

Input consists of a natural number n.

Output

Print Hn with 4 digits after the decimal point.
*/
#include <iostream>
using namespace std;

int main(){
    cout.setf(ios::fixed);
    cout.precision(4);

    int n;
    cin >> n;

    double iterator = 0.0;

    for(double i= 1; i <= n; ++i){
        iterator += 1.0/i;
    }
    cout << iterator << endl;
}