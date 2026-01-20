/*
Write a program that reads two numbers and prints their minimum. Input

Input consists of two integer numbers.

Output

Print a line with the minimum of the two numbers.
*/
#include <iostream>
using namespace std;

int main() {
    int a,b;
    cin >> a >> b;
    if (a > b) {
        cout << b << endl;
    } else {
        cout << a << endl;
    }  
}