/*

Write a program that reads three numbers and prints the sum of their minimum and maximum values. Input

Input consists of three integer numbers.

Output

Print a line with the sum of the maximum and the minimum of the three numbers.
*/

#include <iostream>
using namespace std;

int main(){



int a,b,c;

int maximum;

int minimum;


cin >> a >> b >> c;

//! CODIGO ERRONEO
// a = maximum;

// if(b > maximum){

//     b = maximum;

// } else if (c > maximum){

//     c = maximum;

// }


// a = minimum;

// if(b < minimum){

//     b = minimum;

// } else if(c < minimum){

//     c = minimum;

// }

cout << maximum + minimum << endl;

}