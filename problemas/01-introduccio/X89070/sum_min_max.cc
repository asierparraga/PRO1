/*

Write a program that reads three numbers and prints the sum of their minimum and maximum values.

Input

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

if(a > c and a > b){

    if(c > b){

        maximum = a;
        minimum = b;


    } else if (b > c){

        maximum = a;
        minimum = c;

    }
} else if(b > a and b > c){

    if(a > c){

        maximum = b;
        minimum = c;

    } else if (c > a){

        maximum = b;
        minimum = a;

    }
    
} else if(c > a and c > b){

    if(a > b){

        maximum = c;
        minimum = b;

    } else if (b > a){

        maximum = c;
        minimum = a;

    }
}

cout << maximum + minimum << endl;

}