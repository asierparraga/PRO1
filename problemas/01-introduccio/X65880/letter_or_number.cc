/*
Write a program that reads an alphabetical character and tells whether it is a letter (uppercase or lowercase) or a number.

Input

Input consists of an alphabetical character (never a punctuation sign).

Output

Print a line indicating the type of the character given. Follow the format of the examples. 

*/

#include <iostream>
using namespace std;

int main(){

char c;

cin >> c;


    if(c >= 'a' and c <= 'z'){

        cout << "Lowercase letter" << endl;

    } else if(c >= 'A' and c <= 'Z'){

        cout << "Uppercase letter" << endl;

    } else if(c >= '0' and c <= '9'){

        cout << "Number" << endl;
    }
}