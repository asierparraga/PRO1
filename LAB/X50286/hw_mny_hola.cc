/*
Write a program that reads a list of words and prints the number of times that the word “hello” appears in it.

Input

There input is a sequence of strings.

Output

Print the number of occurrences of the word “hello”.

Observation

Take into account that “hola” is different from “Hola”.
*/
#include <iostream>
using namespace std;

int main(){

    string a;

    int count = 0;

    while (cin >> a){
        if(a == "hello"){
            ++count;
        }
    }
    cout << count << endl;

}


