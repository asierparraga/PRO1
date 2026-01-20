/*
Write a program that reads three numbers and prints their minimum. Input

Input consists of three different integer numbers.

Output

Print a line with the minimum of the three numbers.
*/

#include <iostream>
using namespace std;

int main() {

    int a,b,c;

    cin >> a >> b >> c;

/*
a>b
b>c
a>c

a<b
b<c
a<c
*/

    if (a < b and a < c) {

        cout << a << endl;

    } else if (b < a and b <c ){

        cout << b << endl;

    } else {

        cout << c << endl;
    }

}